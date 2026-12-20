class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<vector<int>>adjred(n);
        vector<vector<int>>adjblue(n);
        for(auto x:redEdges){
            adjred[x[0]].push_back(x[1]);
        }
        for( auto x:blueEdges){
            adjblue[x[0]].push_back(x[1]);
        }
        vector<pair<int,int>>visited(n,{INT_MAX,INT_MAX});
        queue<pair<int, int>>q;
        q.push({0,1});
        q.push({0,0});
        visited[0]={0,0};
        int len=0;
        while(!q.empty()){
            int s=q.size();
            len++;
            for(int i=0;i<s;i++){
                auto x=q.front();
                q.pop();
                int from=x.first;
                int color=x.second;
                if(color==1){//blue
                    // if(visited[from].first!=INT_MAX)continue;
                    for(auto to:adjblue[from]){
                        if(visited[to].first>len){
                            visited[to].first=len;
                            q.push({to,0});
                        }
                    }
                }
                else{//red
                    // if(visited[from].second!=INT_MAX)continue;
                    for(auto to:adjred[from]){
                        if(visited[to].second>len){
                            visited[to].second=len;
                            q.push({to,1});
                        }
                    }
                }
            }
        }
        vector<int>ans(n);
        for( int i=0;i<n;i++){
            if(visited[i].first==INT_MAX && visited[i].second==INT_MAX ){
                ans[i]=-1;
            }
            else{
                ans[i]=min(visited[i].first,visited[i].second);
            }
        }
        return ans;
    }
};