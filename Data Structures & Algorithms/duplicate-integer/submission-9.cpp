class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // Approach1: set, O(N) space
        // std::set<int> collection(nums.begin(), nums.end());
        // return !(nums.size()==collection.size());

        // Approach2: inline, O(1) space
        if(nums.size()<2) return false;
        std::sort(nums.begin(), nums.end());
        for(int idx=0;idx<nums.size()-1; idx++){
          if(nums[idx]==nums[idx+1]) return true;
        }
        return false;
    }
};