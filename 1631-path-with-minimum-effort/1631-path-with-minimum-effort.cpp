class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& h) {
        int n=h.size();
        int m=h[0].size();
        vector<vector<int>>visited(n,vector<int>(m,INT_MAX));
        priority_queue<pair<int,vector<int>>
        ,vector<pair<int,vector<int>>>,
        greater<pair<int,vector<int>>>>q;
        q.push({0,{0,0}});
        visited[0][0]=0;
        vector<int>row{1,-1,0,0};
        vector<int>col{0,0,-1,1};
        while(!q.empty()){
            auto temp=q.top();
            q.pop();
            int cost=temp.first;
            int a=temp.second[0];
            int b=temp.second[1];
            if(a==n-1 && b==m-1)return cost;
            if(cost>visited[a][b])continue;
            for(int i=0;i<4;i++){
                int x=a+row[i],y=b+col[i];
                if(x>=0 && y>=0 && x<n && y<m){
                    int c=max(cost,abs(h[a][b]-h[x][y]));
                    if(visited[x][y]<=c)continue;
                    visited[x][y]=c;
                    q.push({c,{x,y}});
                }
            }
        }
        return -1;
    }
};