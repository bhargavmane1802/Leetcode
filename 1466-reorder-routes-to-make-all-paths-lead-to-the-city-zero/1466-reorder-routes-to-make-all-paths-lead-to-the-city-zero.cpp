class Solution {
public:
    void dfs(vector<vector<int>>&bi,vector<vector<int>>&uni,int curr,int p,int &ans){
        for(auto x:bi[curr]){
            if(x==p)continue;
            dfs(bi,uni,x,curr,ans);
        }
        for(auto x:uni[curr]){
            if(x==p)continue;
            ans++;
        }
    }
    int minReorder(int n, vector<vector<int>>& con) {
        int ans=0;
        vector<vector<int>>bi(n);
        vector<vector<int>>uni(n);
        for(auto x:con){
            bi[x[0]].push_back(x[1]);
            bi[x[1]].push_back(x[0]);
            uni[x[0]].push_back(x[1]);
        }
        dfs(bi,uni,0,0,ans);
        return ans;
    }
};