
class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {
        int numberofkeys=0;
        int ans=INT_MAX;
        int n=grid.size(),m=grid[0].size(),startx,starty;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='@'){
                    startx=i;
                    starty=j;
                }
                else if(grid[i][j]>='a' && grid[i][j]<='f'){
                    numberofkeys++;
                }
            }
        }
        vector<int>rows{0,0,-1,1};
        vector<int>cols{1,-1,0,0};
        queue<vector<int>>q;
        vector<int>start(numberofkeys+3,0);
        start[0]=startx;
        start[1]=starty;
        q.push(start);
        vector<vector<vector<bool>>> visited(
            n, vector<vector<bool>>(m, vector<bool>(1 << 6, false))
        );

        visited[startx][starty][0]=true;

        while(!q.empty()){
            auto save=q.front();
            q.pop();
            int a=save[0],b=save[1],steps=save[2];
            for(int i=0;i<4;i++){
                auto copy=save;
                int x=rows[i]+a,y=cols[i]+b;
                if(x>=0 && y>=0 && x<n && y<m){
                    char val=grid[x][y];
                    if(val=='#')continue;
                    else if(val>='a' && val<='f'){
                        copy[val-'a'+3]=1;
                    }
                    else if(val>='A' && val<='F'){
                        if(copy[val-'A'+3]!=1){
                            continue;
                        }
                    }
                    // Calculate bitmask
                    int mask=0;
                    int c=0;
                    for(int j=0;j<numberofkeys;j++){
                        if(copy[j+3]==1){
                            mask |= (1<<j);
                            c++;
                        }
                    }
                    // All keys collected
                    if(c==numberofkeys){
                        ans=min(ans,steps+1);
                        continue;
                    }
                    // Visited condition
                    if(!visited[x][y][mask]){
                        visited[x][y][mask]=true;
                        copy[0]=x;
                        copy[1]=y;
                        copy[2]=steps+1;
                        q.push(copy);
                    }
                }
            }
        }
        if(ans==INT_MAX)return -1;
        return ans;
    }
};
