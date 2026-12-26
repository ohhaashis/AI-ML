class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

    
   int m,n;
   m = matrix.size();
   n = matrix[0].size();
    vector<int>v1;

    int minr = 0;
    int minc = 0;
    int maxr = m-1;
    int maxc = n-1;
    while(minr <= maxr && minc <= maxc){
        // right
        for(int i=minc ; i<=maxc ; i++){
            v1.push_back(matrix[minr][i]);
        }

        minr++;
        // down
    
        for(int i=minr ; i<=maxr ; i++){
            v1.push_back(matrix[i][maxc]);
        }
        maxc--;

        // left

        if(minr <= maxr){
            for(int i=maxc ; i>=minc ; i--){
                v1.push_back(matrix[maxr][i]);
            }
            maxr--;
        }
        // up

        if(minc <= maxc){
            for(int i=maxr ; i>=minr ; i--){
                v1.push_back(matrix[i][minc]);
            }
            minc++;
        }
    }return v1;
    }
};