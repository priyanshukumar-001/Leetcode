class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int k=0;
        int n=strs.size();
        if (n==0)return "";
        if (n==1)return strs[0];
        while(1){
            for(int i=0;i<n;i++){
                if(k==strs[i].size()||k==strs[0].size()){
                    return strs[0].substr(0,k);
                    }
                if(strs[i][k]!=strs[0][k]){
                    return strs[0].substr(0,k);
                }
            }
            k++;
        }
    }
};