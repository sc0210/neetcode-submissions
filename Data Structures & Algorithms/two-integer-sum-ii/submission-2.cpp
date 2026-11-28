class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = numbers.size()-1;
        int rem;

        while(l < r){
            rem = target - (numbers[l] +  numbers[r] );
            if(rem==0) break;
            if(rem>0) l++;
            else r--;
        }
        return {l+1,r+1};
    }
};
