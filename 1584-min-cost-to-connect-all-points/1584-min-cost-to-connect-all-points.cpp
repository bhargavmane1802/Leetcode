class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        unordered_map<int,vector<int>>mp;
        int n=points.size();
        for(int i=0;i<n;i++){
            mp[i]=points[i];
        }
        vector<vector<int>>adj(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                adj[i][j]=abs(abs(mp[i][0]-mp[j][0])+abs(mp[i][1]-mp[j][1]));
            }
        }
        vector<int>visited(n,INT_MAX);
        vector<int>c(n);
        priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>>q;
        q.push({0,0});
        visited[0]=0;
        int ans=0;
        int t=n;
        while(n>0){
            auto save=q.top();
            q.pop();
            if(c[save.second]==0){
                n--;
                c[save.second]++;
                ans+=save.first;
            }
            for(int i=0;i<t;i++){
                int cost =adj[save.second][i];
                if(visited[i]<=cost)continue;
                visited[i]=cost;
                q.push({cost,i});
            }
        }
        return ans;

    }
};