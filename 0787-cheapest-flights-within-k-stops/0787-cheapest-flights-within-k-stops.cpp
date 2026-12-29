class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& connections, int src, int dst, int k) {
        // straight up i can think of two differnt approaches ont is the bfs and the other one is the dijkstra 
        //in case of bfs i will try all the cases possible with k limit and visited array based on cost,so that i will get th results.
        //in case of dijkstra its a bit tricky as i have to manage between cost as well as limit k . 
        // ans there is no clear winner between them so i will go with bfs approach
        vector<vector<pair<int,int>>>adj(n);
        for(auto x:connections){
            adj[x[0]].push_back({x[1],x[2]});
        }
        queue<pair<int,int>>q;
        q.push({src,0});
        vector<int>visited(n,INT_MAX);
        visited[src]=0;
        while(!q.empty()){
            if(k==-1)break;
            k--;
            int s=q.size();
            for(int i=0;i<s;i++){
                auto save=q.front();
                q.pop();
                int from =save.first,cost=save.second;
                for(auto x:adj[from]){
                    int tcost=cost+x.second;
                    int to=x.first;
                    if(visited[to]>tcost){
                        visited[to]=tcost;
                        q.push({to,tcost});
                    }
                }
            }
        }
        if(visited[dst]!=INT_MAX)return visited[dst];
        return -1;
    }
};