class Solution {
public:
    void dfs(vector<vector<int>>&ans,vector<vector<int>>&adj,int curr,int p,
    vector<int>&start,int t){
        for(auto x:adj[curr]){
            if(x==p)continue;
            if(start[x]!=-1){
                start[curr]=min(start[curr],start[x]);
            }
            else{
                start[x]=t;
                dfs(ans,adj,x,curr,start,t+1);
                if(start[x]<t){
                    start[curr]=min(start[curr],start[x]);
                }
                else {
                    ans.push_back({x,curr});
                }
            }  
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& con) {
        vector<vector<int>>ans;
        vector<vector<int>>adj(n);
        vector<int>start(n,-1);
        for(auto x:con){
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
        start[0]=0;
        dfs(ans,adj,0,0,start,1);
        return ans;
    }
};