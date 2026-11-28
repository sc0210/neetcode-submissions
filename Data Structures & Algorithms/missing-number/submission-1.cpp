class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int N = nums.size();
        int TotalSum = (1+N)*N/2;
        for(int & val : nums){
            TotalSum -= val;
        }
        return TotalSum;
    }
};
