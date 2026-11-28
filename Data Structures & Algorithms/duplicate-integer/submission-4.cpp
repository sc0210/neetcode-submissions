class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // unordered_set<int> s;
        // for(auto & i : nums){
        //     if(s.find(i)!=s.end())return true;
        //     s.insert(i);
        // }
        // return false;
        if(nums.empty() || nums.size()==1) return false;
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size()-1; i++){
            if(nums[i]==nums[i+1]) return true;
        }
        return false;
    }
};