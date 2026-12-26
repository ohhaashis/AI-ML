class Solution {
public:
    int maxNumberOfBalloons(string text) {
        // 1. Use char keys instead of string, and initialize counts directly
        unordered_map<char, int> mp = {
            {'b', 0},
            {'a', 0},
            {'l', 0},
            {'o', 0},
            {'n', 0}
        };

        // 2. Count only the relevant balloon characters from the text
        for (char ch : text) {
            if (mp.find(ch) != mp.end()) {
                mp[ch]++;
            }
        }

        // 3. 'l' and 'o' are needed TWICE for every single word "balloon"
        // So, we divide their available counts by 2
        int max_b = mp['b'];
        int max_a = mp['a'];
        int max_l = mp['l'] / 2;
        int max_o = mp['o'] / 2;
        int max_n = mp['n'];

        // 4. The limiting factor (the minimum count) determines the total words
        return min({max_b, max_a, max_l, max_o, max_n});
    }
};
