class Solution {
public:
    bool isValid(string s) {
        // stack<char> store;
        // for(const char& item : s){
        //     if(item != ')' && item != ']' && item != '}')
        //         store.push(item);
        //     else if(item == ')'){
        //         if(store.empty() || store.top() != '(') return false;
        //         else store.pop();
        //     }
        //     else if(item == '}'){
        //         if(store.empty() || store.top() != '{') return false;
        //         else store.pop(); 
        //     }
        //     else if(item == ']'){
        //         if(store.empty() || store.top() != '[') return false;
        //         else store.pop();
        //     }
        // }
        // return store.empty();
        stack<char> stack;
        unordered_map<char,char> closeToOpen = {
            {')', '('}, {']', '['}, {'}', '{'}
        };

        for(const char& c : s){
            if (closeToOpen.count(c)) {
                if (!stack.empty() && stack.top() == closeToOpen[c]) {
                    stack.pop();
                }else{
                    return false;
                }
            }else{
                stack.push(c);
            }
        }
        return stack.empty();
    }
};
