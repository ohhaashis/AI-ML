class Solution {
public:
    bool isAnagram(string s, string t) {
        // Step 1: If they aren't the same length, they can't be anagrams!
        if (s.length() != t.length()) {
            return false;
        }

        // Step 2: Create a frequency counter for 26 letters (a-z)
        // We initialize all 26 spots to zero.
        int counts[26] = {0};

        // Step 3: Count every letter in the first string 's'
        for (int i = 0; i < s.length(); i++) {
            char currentChar = s[i];
            int index = currentChar - 'a'; // Convert 'a' to 0, 'b' to 1, etc.
            counts[index] = counts[index] + 1;
        }

        // Step 4: Subtract every letter found in the second string 't'
        for (int i = 0; i < t.length(); i++) {
            char currentChar = t[i];
            int index = currentChar - 'a';
            counts[index] = counts[index] - 1;
        }

        // Step 5: Check the "balance"
        // If it's a true anagram, every single count should be back to 0.
        for (int i = 0; i < 26; i++) {
            if (counts[i] != 0) {
                return false; // Found a mismatch!
            }
        }

        // If we got through everything, it's a match!
        return true;
    }
};
