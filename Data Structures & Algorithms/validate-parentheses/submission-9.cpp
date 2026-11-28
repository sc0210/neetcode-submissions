class Solution {
public:
    map<char, char> m = {{'(',')'}, {'[',']'}, {'{','}'}};
    bool isValid(string s) {

        if(s.empty()) return true;

        stack<char> st;
        for(const char& ch : s){
            if( ch=='(' || ch=='[' || ch=='{') {
                st.push(ch);
            }else if(!st.empty() && ch == m[st.top()]){
                st.pop();
            }else{
                return false;
            }
        }
        return st.empty()?true:false;
        
    }
};
