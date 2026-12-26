"""Download your own accepted LeetCode solutions into ./solutions.

Uses LeetCode's unofficial web endpoints, which may change.
Run again after any interruption: saved problems are skipped.
"""
import getpass
import json
import random
import re
import sys
import time
import urllib.error
import urllib.request
from pathlib import Path

BASE = "https://leetcode.com"
OUT = Path("solutions")
EXT = {
    "cpp": "cpp", "java": "java", "python": "py", "python3": "py", "c": "c",
    "csharp": "cs", "javascript": "js", "typescript": "ts", "golang": "go",
    "rust": "rs", "kotlin": "kt", "swift": "swift", "mysql": "sql",
    "mssql": "sql", "oraclesql": "sql", "postgresql": "sql",
}
LIST_QUERY = """
query list($slug: String!) {
  questionSubmissionList(offset: 0, limit: 1, questionSlug: $slug, status: 10) {
    submissions { id }
  }
}"""
DETAIL_QUERY = """
query detail($id: Int!) {
  submissionDetails(submissionId: $id) { code lang { name } }
}"""


def request(url, headers, payload=None):
    time.sleep(random.uniform(2, 4))  # go slowly on purpose
    data = json.dumps(payload).encode() if payload else None
    req = urllib.request.Request(url, data=data, headers=headers)
    try:
        with urllib.request.urlopen(req, timeout=30) as resp:
            return json.load(resp)
    except urllib.error.HTTPError as err:
        sys.exit(f"LeetCode refused the request (HTTP {err.code}). Stopping. "
                 "Do not retry right away.")


def graphql(headers, query, variables):
    reply = request(f"{BASE}/graphql/", headers,
                    {"query": query, "variables": variables})
    if reply.get("errors"):
        sys.exit(f"LeetCode returned an error: {reply['errors']}")
    return reply["data"]


def main():
    session = getpass.getpass("LEETCODE_SESSION cookie (hidden): ").strip()
    csrf = getpass.getpass("csrftoken cookie (hidden): ").strip()
    headers = {
        "Cookie": f"LEETCODE_SESSION={session}; csrftoken={csrf}",
        "x-csrftoken": csrf,
        "Content-Type": "application/json",
        "Referer": BASE,
        "User-Agent": "Mozilla/5.0",
    }

    catalog = request(f"{BASE}/api/problems/all/", headers)
    if not catalog.get("user_name"):
        sys.exit("Not logged in. Copy the two cookies again.")
    solved = [p["stat"] for p in catalog["stat_status_pairs"]
              if p["status"] == "ac"]
    print(f"{len(solved)} solved problems found")
    OUT.mkdir(exist_ok=True)

    for n, stat in enumerate(sorted(solved, key=lambda s: s["frontend_question_id"]), 1):
        slug = stat["question__title_slug"]
        number = int(stat["frontend_question_id"])
        name = f"{number:04d}-{re.sub(r'[^a-z0-9-]', '', slug)}"
        if list(OUT.glob(f"{name}.*")):
            continue
        subs = graphql(headers, LIST_QUERY, {"slug": slug})["questionSubmissionList"]["submissions"]
        if not subs:
            print(f"skipped {name}: no accepted submission listed")
            continue
        detail = graphql(headers, DETAIL_QUERY, {"id": int(subs[0]["id"])})["submissionDetails"]
        if not detail:
            print(f"skipped {name}: code not returned")
            continue
        ext = EXT.get(detail["lang"]["name"], "txt")
        (OUT / f"{name}.{ext}").write_text(detail["code"], encoding="utf-8")
        print(f"[{n}/{len(solved)}] {name}.{ext}")


if __name__ == "__main__":
    main()
