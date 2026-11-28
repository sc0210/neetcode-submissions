class Solution {
public:

    vector<vector<int>> res;

    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        res.clear();
        std::sort(nums.begin(), nums.end());
        vector<int> cur;
        dfs(nums, target, 0, cur, 0);
        return res;
    }

    void dfs(vector<int>& nums, int target, int index, vector<int>& cur, int total){
        if(total == target){
            res.push_back(cur);
            return;
        }

        if(total > target || index == nums.size()){
            return;
        }

        cur.push_back(nums[index]);
        dfs(nums, target, index+1, cur, total+nums[index]);
        cur.pop_back();

        while(index+1<nums.size() && nums[index]==nums[index+1]){
            index++;
        }
        
        dfs(nums, target, index+1, cur, total);
    }
};
