class Solution {
public:
    int countGoodNumbers(long long n) {
        
        // method - 1 

        // long long ans = 1;
        // long long mod = 1e9 + 7;
        // if(n == 1) return 5; 

        // for(long long i = 0; i < n; i++){
        //     if(i % 2 == 0){
        //         ans = (ans * 5) % mod; 
        //     } else {
        //         ans = (ans * 4) % mod; 
        //     }
        // }
        // return ans; 

        // method - 2

        long long mod = 1e9 + 7;
        auto power = [&](long long base, long long exp) {
            long long res = 1;
            base %= mod;
            while (exp > 0) {
                if (exp % 2 == 1) res = (res * base) % mod;
                base = (base * base) % mod;
                exp /= 2;
            }
            return res;
        };
        long long even_positions = (n + 1) / 2;
        long long odd_positions = n / 2;
        return (power(5, even_positions) * power(4, odd_positions)) % mod;

    }
};
