class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& arr) {
        int n = arr.size();
        int m = arr[0].size();

        priority_queue<pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;

       vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        
        pq.push({0,{0,0}});  
        dist[0][0]=0;

        int dr[] = {-1,0,1,0};
        int dc[] = {0,1,0,-1};

        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            int dis = it.first;
            int row = it.second.first;
            int col = it.second.second;

            if(row==n-1 && col == m-1) return dis;
            if(dis > dist[row][col]) continue;

            for(int i = 0 ; i<4 ; i++){
                int nr = dr[i] + row;
                int nc = dc[i] + col;

                if(nr>=0 && nr<n && nc>=0 && nc<m ){
                    int nEff = max(abs(arr[row][col] - arr[nr][nc]), dis);
                    if(nEff < dist[nr][nc]){
                        dist[nr][nc] = nEff;
                        pq.push({nEff,{nr,nc}});
                    }
                }
            }
        } return 0;
    }
};