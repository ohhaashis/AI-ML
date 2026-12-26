class Solution {
public:
    int maxArea(vector<int>& height) {
          int maxW = 0 ;
          int lp = 0, rp = height.size()-1;

          while(lp<rp){
            int w = rp - lp;
            int ht = min(height[lp],height[rp]);
            int curW = w*ht;
            maxW = max(maxW,curW);

            height[lp]<height[rp] ? lp++ : rp--;
          }
          return maxW;
    }
};