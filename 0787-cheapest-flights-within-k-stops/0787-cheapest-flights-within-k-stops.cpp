class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<vector<int>>>adj(n);
        vector<int>visited(n,INT_MAX);
        for (auto x:flights){
            adj[x[0]].push_back({x[1],x[2]});
        }
        int ans=INT_MAX;
        queue<vector<int>>q;
        q.push({src,0});
        while(k>=0){
            k--;
            int s=q.size();
            for(int i=0;i<s;i++){
                auto from=q.front()[0];
                auto b=q.front()[1];
                q.pop();
                for(auto ele :adj[from] ){
                    auto to=ele[0];
                    auto price=ele[1];
                    int cost=price+b;
                    if(visited[to]<cost)continue;
                    visited[to]=cost;
                    q.push({to,cost});
                    if(to==dst){
                        ans=min(ans,cost);
                    }
                }
            }
        }
        if(visited[dst]==INT_MAX)return -1;
        return visited[dst];

    }
};