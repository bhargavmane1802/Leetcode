class Solution {
public:
    bool dfs(string & colors,vector<vector<int>>&gv,vector<vector<int>>&adj,int from,vector<int>&visited){
        for(auto to:adj[from]){
            if(visited[to]==0){
                visited[to]=1;
                if(gv[to][0]==0){
                    gv[to][0]=1;
                    bool temp= dfs(colors,gv,adj,to,visited);
                    if(temp==false)return false;
                }
                for(int i=0;i<26;i++){
                    gv[from][i+1]=max(gv[from][i+1],gv[to][i+1]);
                }
                visited[to]=0;
            }
            else return false;
        }
        gv[from][colors[from]-'a'+1]++;
        return true;
    }
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n=colors.size();
        vector<vector<int>>gv(n,vector<int>(27,0));
        vector<int>in(n);
        vector<vector<int>>adj(n);
        for(auto x:edges){
            adj[x[0]].push_back(x[1]);
            in[x[1]]++;
        }
        for(int i=0;i<n;i++){
            if(in[i]==0){
                vector<int>visited(n,0);
                visited[i]=1;
                gv[i][0]=1;
                bool temp=dfs(colors,gv,adj,i,visited);
                if(temp==false)return -1;

            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(gv[i][0]!=1)return -1;
            for(int j=0;j<26;j++){
                ans=max(ans,gv[i][j+1]);
            }
        }
        return ans;
    }
};