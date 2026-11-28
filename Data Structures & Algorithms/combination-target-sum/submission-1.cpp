class Solution {
public:
    vector<vector<int>> res;

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> cur;
        backtrack(nums, target, cur, 0);
        return res;
    }

    void backtrack(vector<int>& nums, int target, vector<int>& cur, int i){
        if(target==0){
            // match! ,add to the res
            res.push_back(cur);
            return;
        }

        if(target<0 || i>= nums.size()){
            // Exceed the target, failed, End of recursive
            return;
        }

        // Backtracking progress
        // Involved current value into the cur, and calculate the remainding value
        cur.push_back(nums[i]);
        backtrack(nums, target-nums[i], cur, i);
        // Do not involved the current value, and keep track to the next index
        cur.pop_back();
        backtrack(nums, target, cur, i+1);
    }
};
