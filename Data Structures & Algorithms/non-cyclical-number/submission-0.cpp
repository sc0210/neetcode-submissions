class Solution {
public:
    bool check(int n, unordered_set<int>& r){
        if(n==1) return true;

        int sum = 0;
        while(n){
            int digit = n%10;
            sum += pow(digit,2);
            n /= 10;
        }
        // cout << sum << " ";

        if(r.count(sum)) return false;
        else{
            r.insert(sum);
            return check(sum, r);
        }
    };

    bool isHappy(int n) {
        unordered_set<int> record;
        return check(n, record);
    };
};
