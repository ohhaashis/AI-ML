class Solution {
public:
    int closedIsland(vector<vector<int>>& a) {
        int n = a.size() , m = a[0].size();

        int dx[] = {1,-1,0,0};
        int dy[] = {0,0,1,-1};

        vector<vector<bool>>visited(n,vector<bool>(m));
        
        function<bool(int,int)>dfs = [&](int x,int y){
            if(x<0 or x>=n or y<0 or y>=m) return false;
            if(visited[x][y] or a[x][y]==1) return true;

            visited[x][y]=true;

            bool closed_i = true;

            for(int i = 0 ;i<4 ; i++){
                int nx = x+dx[i];
                int ny = y+dy[i];

               if(!dfs(nx,ny)) closed_i = false;
            }
            return closed_i;
        };

        int ans = 0;
        for(int i=0; i<n ; i++){
            for(int j =0 ; j<m ;j++){
                if(!visited[i][j] and a[i][j]==0){
                    
                    ans+=dfs(i,j);
                }
            }
        }
        return ans;
    }
};