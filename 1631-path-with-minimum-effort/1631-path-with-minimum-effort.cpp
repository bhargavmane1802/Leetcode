class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size(),m=heights[0].size();
        vector<vector<int>>visited(n,vector<int>(m,INT_MAX));
        priority_queue<pair<int,pair<int,int>>
        ,vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>>q;
        q.push({0,{0,0}});
        vector<int>rows{1,-1,0,0,0};
        vector<int>cols{0,0,1,-1};
        visited[0][0]=0;
        while(!q.empty()){
            auto save=q.top();
            q.pop();
            int cost=save.first, a=save.second.first,b=save.second.second;
            if(a==n-1 && b==m-1)return cost;
            for(int i=0;i<4;i++){
                int x=rows[i]+a,y=cols[i]+b;
                if(x>=0 && y>=0 && x<n && y<m){
                    int next=max(cost,abs(heights[x][y]-heights[a][b]));
                    if(visited[x][y]>next){
                        q.push({next,{x,y}});
                        visited[x][y]=next;
                    }
                }
            }
        }
        return -1;
    }
};