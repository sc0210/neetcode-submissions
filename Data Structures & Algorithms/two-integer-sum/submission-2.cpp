class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        /***
        vector<int> rem(nums.size(), 0);
        for (int idx = 0; idx < nums.size(); idx++) {
            rem[idx] = target - nums[idx];
        }
        for(int idx = 0; idx < nums.size(); idx++){
            if()
            return {idx, }
        }
        **/

        for(int i=0;i<nums.size(); i++){
            for(int j=i+1; j<nums.size();j++){
                if(nums[i]+nums[j]==target) return {i,j};
            }
        }
    }
};

/***
[3, 4, 5, 6], tar =7

[4, 3, 2, 1]


***/