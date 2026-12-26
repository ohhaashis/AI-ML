class Solution {
    public:
     bool isPerfectSquare(long long num) {

        long long low = 1, high = num;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (mid * mid == num) return true;
            if (mid < num/ mid)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return false;
    }
};