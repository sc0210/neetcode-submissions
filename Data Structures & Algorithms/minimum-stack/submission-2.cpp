class MinStack {
public:
    MinStack() {
        minVal = INT_MAX;
    }
    
    void push(int val) {
        vec.push_back(val);
        minVal = min(minVal, val);
    }
    
    void pop() {
        vec.pop_back();
        minVal = *min_element(vec.begin(), vec.end());
    }
    
    int top() {
        return vec.back();
    }
    
    int getMin() {
        // if(vec.empty()) return 0;
        return  *min_element(vec.begin(), vec.end());
    }
private:
    vector<int> vec;
    int minVal;
};
