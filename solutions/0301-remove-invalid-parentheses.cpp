class Solution {
public:
    bool isValid(string s) {
        int count = 0;
        for (char c : s) {
            if (c == '(') count++;
            else if (c == ')') count--;
            if (count < 0) return false;
        }
        return count == 0;
    }

    vector<string> removeInvalidParentheses(string s) {
        vector<string> res;
        unordered_set<string> visited;
        queue<string> q;
        
        q.push(s);
        visited.insert(s);
        bool found = false;

        while (!q.empty()) {
            int size = q.size();
            
            for (int k = 0; k < size; ++k) {
                string curr = q.front();
                q.pop();

                if (isValid(curr)) {
                    res.push_back(curr);
                    found = true;
                }

                if (found) continue;

                for (int i = 0; i < curr.length(); ++i) {
                    if (curr[i] != '(' && curr[i] != ')') continue;
                    
                    string next = curr.substr(0, i) + curr.substr(i + 1);
                    
                    if (visited.find(next) == visited.end()) {
                        q.push(next);
                        visited.insert(next);
                    }
                }
            }
            if (found) break;
        }
        return res;
    }
};