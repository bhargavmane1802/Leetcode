class Solution {
public:
    int bfs(vector<vector<vector<int>>>&adj,int n,int curr,int t){
        vector<int>visited(n,INT_MAX);
        visited[curr]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
        q.push({0,curr});
        int ans=0;
        while(!q.empty()){
            auto save=q.top();
            q.pop();
            int w=save.first;
            int from =save.second;
            for(auto x:adj[from]){
                int cost=w+x[1],to=x[0];
                if(cost>t)continue;
                if(visited[to]>cost){
                    visited[to]=cost;
                    q.push({cost,to});
                }
            }
        }
        for(int i=0;i<n;i++){
            if(visited[i]!=INT_MAX)ans++;
        }
        return ans-1;
    }
    int findTheCity(int n, vector<vector<int>>& edges, int t) {
        int count=INT_MAX;
        int ans=0;
        vector<vector<vector<int>>>adj(n);
        for(auto x:edges){
            adj[x[0]].push_back({x[1],x[2]});
            adj[x[1]].push_back({x[0],x[2]});
        }
        for(int i=0;i<n;i++){
            int save=bfs(adj,n,i,t);
            if(count>=save){
                count=save; 
                ans=i;
            }
        }
        return ans;
    }
};