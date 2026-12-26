class Solution {
public:
    // 1. Convert Integer to Binary String (only significant bits)
    string printBinary(int n) {
        if (n == 0) return "0";
        string str = "";
        while (n > 0) {
            str += (n % 2 == 0) ? "0" : "1";
            n /= 2;
        }
        reverse(str.begin(), str.end());
        return str;
    }

    // 2. Create the complement (flip '0' to '1' and vice-versa)
    string getComplementary(string str) {
        for (char &ch : str) {
            if (ch == '1') {   
                ch = '0';
            } else {
                ch = '1';
            }
        }
        return str;
    }

    // 3. Convert Binary String back to Decimal
    int binaryToDecimal(string s) {
        int decimal = 0;
        long long base = 1;
        for (int i = s.length() - 1; i >= 0; i--) {
            if (s[i] == '1') {
                decimal += base;
            }
            base *= 2;
        }
        return decimal;
    }

    int bitwiseComplement(int n) {
        string str = printBinary(n);
        string comp = getComplementary(str);
        int ans = binaryToDecimal(comp);
        
        return ans;
    }
};