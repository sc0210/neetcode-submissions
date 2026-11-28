class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for(int num:nums){
            // item is seen before, exit
            if(seen.count(num)) return true;
            // item is not seen before, add to hashmap
            seen.insert(num);
        }
        return false;
    }
};
