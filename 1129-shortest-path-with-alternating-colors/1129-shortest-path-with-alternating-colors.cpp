class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<pair<int,int>>visited(n,{INT_MAX,INT_MAX});
        vector<vector<int>>blue(n);
        vector<vector<int>>red(n);
        for(auto x:blueEdges){
            blue[x[0]].push_back(x[1]);
        }
        for(auto x:redEdges){
            red[x[0]].push_back(x[1]);
        }
        vector<int>ans(n,-1);
        queue<vector<int>>q;
        visited[0]={0,0};
        q.push({0,0,0});
        q.push({0,0,1});
        while(!q.empty()){
            auto temp=q.front();
            q.pop();
            int from=temp[0], steps=temp[1],state=temp[2];
            if(state==1){
                for(auto to:blue[from]){
                    if(visited[to].first<=steps+1)continue;
                    else {
                        visited[to].first=steps+1;
                        q.push({to,steps+1,0});
                    }
                }
            }
            else {
                for(auto to:red[from]){
                    if(visited[to].second<=steps+1)continue;
                    else {
                        visited[to].second=steps+1;
                        q.push({to,steps+1,1});
                    }
                }
            }
        }
        for(int i=0;i<n;i++){
            int a=visited[i].first,b=visited[i].second;
            if(a==INT_MAX &&  b==INT_MAX)ans[i]=-1;
            else ans[i]=min(a,b);
        }
        return ans;
    }
};