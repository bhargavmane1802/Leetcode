class Solution {
public:
    int secondHighest(string s) {
        vector<int>temp(10);
        for(char c:s){
            if(c>='0' && c<='9'){
                temp[c-'0']=1;
            }
        }
        bool t=true;
        for(int i=9;i>=0;i--){
            if(t && temp[i]==1)t=false;
            else if(temp[i])return i;
        }
        return -1;
    }
};