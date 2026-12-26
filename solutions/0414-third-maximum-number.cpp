class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long f=LONG_MIN,s=LONG_MIN,t=LONG_MIN;
        for(int val : nums){
            if(val==f||val==s||val==t) continue;

            if(val>f){
                t=s;
                s=f;
                f=val;
            }else if(val>s){
                t=s;
                s=val;
            }else if(val>t){
                t = val;
            }
        }  return (t==LONG_MIN)?f:t;
    }
};