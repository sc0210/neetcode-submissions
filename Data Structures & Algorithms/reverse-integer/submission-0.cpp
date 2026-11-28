class Solution {
public:
    int reverse(int x) {
        
        int org = x;
        x = abs(org);
        string strX = to_string(x);
        std::reverse(strX.begin(), strX.end());
        
        long long res = stoll(strX);
        
        // when the input is negative
        if(org<0){
            res *= -1;
        }

        // Out of the scope
        if(res < -(1LL << 31) || res > (1LL<<31)-1){
            return 0;
        }

        return static_cast<int>(res);
    }
};
