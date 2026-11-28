class Solution {
public:
    map<char, char> m = {{'(',')'}, {'[',']'}, {'{','}'}};
    bool isValid(string s) {

        if(s.empty()) return true;

        stack<char> st;
        for(const char& ch : s){
            // '('
            if( ch=='(' || ch=='[' || ch=='{') {
                st.push(ch);
            }
            else if(!st.empty()){
                // ''
                if(ch != m[st.top()]) return false;
                else st.pop();
            }else{
                // ']'
                return false;
            }
        }
        return st.empty()?true:false;
        
    }
};
