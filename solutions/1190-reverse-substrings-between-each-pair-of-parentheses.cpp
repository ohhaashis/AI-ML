class Solution {
public:
    string reverseParentheses(string s) {
        stack<int> st;
        string result;
        for (char ch : s) {
            if (ch == '(') {
                // Store the current length as the start index for future
                // reversal
                st.push(result.length());
            } else if (ch == ')') {
                int start = st.top();
                st.pop();
                // Reverse the substring between the matching parentheses
                reverse(result.begin() + start, result.end());
            } else {
                // Append non-parenthesis characters to the processed string
                result += ch;
            }
        }
        return result;
    }
};