class Solution {
public:
    int rotatedDigits(int n) {
        return ranges::count_if(std::views::iota(1,n+1),[](int i){
            string s = to_string(i);
            return s.find_first_of("347")==string::npos && s.find_first_of("2569") != string::npos;
        });
    }
};