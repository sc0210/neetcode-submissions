class Solution {
public:
    bool isPalindrome(string s) {
        int len = s.length();
        string newS;

        for(int i=0; i<len; i++){
            if(s[i]>='a' && s[i]<='z'){
                newS+=s[i];
            }else if(s[i]>='A' && s[i]<='Z'){
                newS+=(s[i]+32);
            }else if(s[i]>='0' && s[i]<='9'){
                newS+=s[i];
            }
        }

        cout << newS;
        len = newS.length();
        
        if(len==1) return true;
        for(int i = 0; i< len/2; i++){
            if(newS[i]!=newS[len-1-i]) return false;
        }
        return true;
    }
};
