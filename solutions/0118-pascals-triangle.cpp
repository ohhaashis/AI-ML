class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        int x = numRows ;
            vector< vector<int> > v;
    
    for(int i=1; i<=x ; i++){
        vector<int>a(i);
       
        v.push_back(a);
    }
    // generate 

    for(int i=0; i<x ; i++){
        for(int j=0 ; j<=i ; j++){
            if(j==0 || j==i){
                v[i][j] = 1;
            }else{
                v[i][j] = v[i-1][j-1] + v[i-1][j];
            }  
        }
    }return v;
    }
};