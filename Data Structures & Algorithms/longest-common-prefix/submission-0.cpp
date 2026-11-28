class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string common = strs[0];
        // get smallest word, and set to common
        for(int i=0; i<strs.size(); i++){
            if(strs[i].size()<common.size()) common=strs[i];
        }
        string res;
        bool valid=true;
        for(int i=0; i<common.size() && valid; i++){
            for(int j=0; j<strs.size(); j++){
                if(strs[j][i]!=common[i]){
                    valid = false;
                    break;
                } 
            }
            if(valid) res+=common[i];
        }
        return res;
    }
};