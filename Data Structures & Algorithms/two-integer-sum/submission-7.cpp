class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // Brute force, Approach O(N^2)
        // for(int i=0;i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size();j++){
        //         if(nums[i]+nums[j]==target) return {i,j};
        //     }
        // }

        // HashMap, Approach O(N)
        int n = nums.size();
        unordered_map<int, int> hashmap; // val->index
        for(int i=0; i<n; i++){
            int diff = target - nums[i];
            if(hashmap.find(diff) != hashmap.end()){
                return {hashmap[diff], i};
            }
            hashmap.insert({nums[i], i});
        }
        return {};
    }
};
