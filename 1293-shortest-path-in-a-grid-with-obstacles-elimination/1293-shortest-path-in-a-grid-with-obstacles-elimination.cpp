class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n=grid.size(), m=grid[0].size();
        if(n==1 && m==1)return 0;
        vector<vector<int>>visited(n,vector<int>(m,INT_MAX-1));
        vector<int>row{0,0,1,-1};
        vector<int>col{1,-1,0,0};
        queue<vector<int>>q;
        q.push({0,0,0});
        int ans=INT_MAX;
        visited[0][0]=0;
        int len=0;
        while(!q.empty()){
            int s=q.size();
            len++;
            for(int i=0;i<s;i++){
                auto a=q.front()[0];
                int b=q.front()[1];
                int blocks=q.front()[2];
                q.pop();
                for(int j=0;j<4;j++){
                    int x=row[j]+a;
                    int y=col[j]+b;
                    int currb=blocks;
                    if(x>=0 && y>=0 && x<n && y<m){
                        if(grid[x][y]==1)currb+=1;
                        if(visited[x][y]>currb){
                            if(currb>k)continue;
                            if(x==n-1 && y==m-1){
                                ans=min(ans,len);continue;
                            }
                            visited[x][y]=currb;
                            q.push({x,y,currb});
                        }
                    }
                }
            }
        }
        if(ans==INT_MAX)return -1;
        return ans;
    }
};