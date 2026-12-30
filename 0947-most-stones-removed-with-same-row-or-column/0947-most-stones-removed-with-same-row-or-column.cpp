class Solution {
public:
    
    int p(int x,vector<int>&parent){
        if(x==parent[x])return x;
        return parent[x]=p(parent[x],parent);
    }
    void uni(vector<int>&len,vector<int>&parent,int a,int b){
        int pa=p(a,parent),pb=p(b,parent);
        if(pa==pb)return;
        if(len[pa]>=len[pb]){
            len[pa]+=len[pb];
            parent[pb]=pa;
        }
        else{
            len[pb]+=len[pa];
            parent[pa]=pb;
        }
        return;
    }

    int removeStones(vector<vector<int>>& stones) {
       int x=0;
       int y=0;
       for(auto temp:stones){
        x=max(x,temp[0]);
        y=max(y,temp[1]);
       } 
       int l=x+y+2;
       vector<int>length(l,0);
       vector<int>parent(l);
       for(int i=0;i<l;i++){
        parent[i]=i;
       }
    unordered_set<int>MP;
    for(auto temp:stones){
        uni(length,parent,temp[0],x+1+temp[1]);
        MP.insert(x+1+temp[1]);
        MP.insert(temp[0]);
    }
    unordered_set<int>temp;
    for(auto t:MP){
        temp.insert(p(t,parent));
    }
    return stones.size()-int(temp.size());
    }
};