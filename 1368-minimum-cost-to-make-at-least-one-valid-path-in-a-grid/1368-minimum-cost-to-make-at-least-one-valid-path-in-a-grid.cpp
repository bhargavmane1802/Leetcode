class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>>visited(n,vector<int>(m,INT_MAX));
        visited[0][0]=0;
        vector<int>rows{0,0,1,-1};
        vector<int>cols{1,-1,0,0};
        queue<vector<int>>q;
        q.push({0,0,0});
        while(!q.empty()){
            auto save=q.front();
            q.pop();
            int a=save[0],b=save[1];
            for(int i=0;i<4;i++){
                int x=a+rows[i],y=cols[i]+b;
                int cost=save[2];
                if(x>=0 && y>=0 && x<n && y<m){
                    if(grid[a][b]!=i+1)cost++;
                    if(x==n-1 && y==m-1){
                        visited[x][y]=min(cost,visited[x][y]);
                        continue;
                    }
                    if(visited[x][y]>cost){
                    visited[x][y]=cost;
                    q.push({x,y,cost});
                }
                }
            }
        }
        return visited[n-1][m-1];
    }
};