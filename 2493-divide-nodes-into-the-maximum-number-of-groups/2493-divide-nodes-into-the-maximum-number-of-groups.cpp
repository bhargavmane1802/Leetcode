class Solution {
public:
    bool bfs(vector<int>&visited,vector<vector<int>>&adj,int curr,int &t,unordered_set<int>&temp){
        queue<int>q;
        visited[curr]=1;
        q.push(curr);
        while(!q.empty()){
            t++;
            int s=q.size();
            for(int i=0;i<s;i++){
                int from=q.front();
                temp.insert(from);
                q.pop();
                for( int x:adj[from]){
                    if(visited[x]==t-2)continue;
                    else if(visited[x]==t)continue;
                    else if(visited[x]==-1){
                        visited[x]=t;
                        q.push(x);
                    }
                    else return false;
                }
            }
        }
        t--;
        return true;
    }
    int magnificentSets(int n, vector<vector<int>>& edges) {
        int ans=0;
        vector<int>visited(n+1,-1);
        vector<vector<int>>adj(n+1);
        for(auto x:edges){
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
            
        }
        for(int i=1;i<=n;i++){
            unordered_set<int>temp;
            int anst=0;
            if(visited[i]==-1){
                int x=1;
                visited[i]=1;
                bool t= bfs(visited,adj,i,x,temp);
                if (t==false)return -1;
                anst=max(anst,x);
            }
            for(auto h:temp){
                vector<int>v(n+1,-1);
                unordered_set<int>fake;
                int x=1;
                v[h]=1;
                bool t= bfs(v,adj,h,x,fake);
                if (t==false)return -1;
                anst=max(anst,x);
            }
            ans+=anst;
        }
        return ans;
    }
};