class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int res = 0, v1, v2;
        
        for(const string& ch : tokens){
            // integer
            if(isdigit(ch[0]) || ch.length()>1&&isdigit(ch[1])) {
                st.push(stoi(ch));
                continue;
            }
            // sign
            v1 = st.top(); st.pop();
            v2 = st.top(); st.pop();

            if(ch == "+") res = v2+v1;
            else if(ch == "-") res = v2-v1;
            else if(ch == "*") res = v2*v1;
            else if(ch == "/") {
                if(v1==0) break;
                else res = v2/v1;
            }
            st.push(res);
            // cout << res;
        }
        return st.top();
    }
};
