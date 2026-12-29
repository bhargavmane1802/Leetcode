class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& cost, int start, int end) {
        vector<vector<pair<double,int>>>adj(n);
        int l=0;
        for(auto x:edges){
            adj[x[0]].push_back({cost[l],x[1]});
            adj[x[1]].push_back({cost[l],x[0]});l++;
        }
        priority_queue<pair<double,int>>q;
        q.push({1,start});
        vector<double>visited(n,DBL_MIN);
        visited[start]=1;
        while(!q.empty()){
            auto save=q.top();
            q.pop();
            double c=save.first;
            int from=save.second;
            if(from==end)return c;
            for( auto x:adj[from]){
                double currcost=c*x.first;
                int to=x.second;
                if(visited[to]<currcost){
                    q.push({currcost,to});
                    visited[to]=currcost;
                }
            }
        }
        return 0;
    }
};