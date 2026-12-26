class Solution {
public:
    bool isPowerOfTwo(int n) {
        return (n>0) && 4294967296%n==0;
    }
};