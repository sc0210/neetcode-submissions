class Solution {
public:
    bool isValid(string s) {
        stack<char> store;
        for(const char& item : s){
            if(item != ')' && item != ']' && item != '}')
                store.push(item);
            else if(item == ')'){
                if(store.empty() || store.top() != '(') return false;
                else store.pop();
            }
            else if(item == '}'){
                if(store.empty() || store.top() != '{') return false;
                else store.pop(); 
            }
            else if(item == ']'){
                if(store.empty() || store.top() != '[') return false;
                else store.pop();
            }
        }
        if(!store.empty()) return false;
        return true;
    }
};
