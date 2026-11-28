class Solution {
public:
    bool isSubsequence(string s, string t) {
        if(s.empty()) return true;
        if(t.empty()) return false;

        int i=0, j=0;
        while(i<s.length() && j<t.length()){
            if(s[i]==t[j]){
                i++, j++;
            }else{
                j++;
            }
        }

        if(i<s.length()) return false;
        else return true;
    }
};