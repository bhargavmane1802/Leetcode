class Solution {
public:
    void dfs(vector<int>&visited,vector<vector<int>>&ans,vector<vector<int>>&adj,int curr,int p,int t){
        for(auto to:adj[curr]){
            if(to==p)continue;
            if(visited[to]==-1){
                visited[to]=t+1;
                dfs(visited,ans,adj,to,curr,t+1);
                if(visited[to]<t+1){
                    visited[curr]=min(visited[curr],visited[to]);
                }
                else{
                    ans.push_back({curr,to});
                }
            }
            else{
                visited[curr]=min(visited[curr],visited[to]);
            }
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& conn) {
        vector<vector<int>>adj(n);
        vector<int>visited(n,-1);
        vector<vector<int>>ans;
        for(auto x:conn){
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
        for(int i=0;i<n;i++){
            visited[i]=0;
            dfs(visited,ans,adj,i,i,0);
        }
        return ans;
    }
};