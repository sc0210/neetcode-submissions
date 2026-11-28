class Solution {
    vector<vector<string>> res;

public:
    vector<vector<string>> partition(string s) {
        vector<string> part;
        dfs(0, 0, s, part);
        return res;
    }

    void dfs(int j, int len, string& s, vector<string> &part){
        if(len >= s.size()){
            if(len == j) res.push_back(part);
            return;
        }

        if(isPali(s, j, len)){
            part.push_back(s.substr(j, len-j+1));
            dfs(len+1, len+1, s, part);
            part.pop_back();
        }

        dfs(j, len+1, s, part);
    }

    bool isPali(string &s, int l, int r){
        while(l<r){
            if(s[l]!=s[r]) return false;
            l++;r--;
        }
        return true;
    }
};
