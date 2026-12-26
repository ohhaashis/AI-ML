class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {
        int i = 0;
        int n = s.length();;

        queue<int>q;
        q.push(0);

        vector<bool>reacheD(n,false);
        reacheD[0]=true;

        int d = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            if(node==n-1){
                return true;
            }

            int lb = max(node+minJump,d+1);

            int ub = min(node+maxJump , n-1);

            for(int i = lb ; i<= ub ; i++ ){
                if(s[i]=='0' && !reacheD[i]){
                    reacheD[i]=1;
                    q.push(i);
                }
            }d=ub;
        }return false;
    }
};