class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> collection(nums.begin(), nums.end());
        return !(nums.size()==collection.size());
    }
};