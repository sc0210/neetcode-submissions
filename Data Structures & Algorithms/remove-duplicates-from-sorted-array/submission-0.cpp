class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_set<int> record;
        int k = 0;
        for(const int & val : nums){
            if(!record.count(val)){
                // not existed
                nums[k++] = val;
                record.insert(val);
            }
        }
        return k;
    }
};