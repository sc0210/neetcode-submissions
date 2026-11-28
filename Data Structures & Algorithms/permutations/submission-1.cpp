class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> permute(vector<int>& nums) {
        // Backtrack approach
        // vector<bool> pick(nums.size(), false);
        // vector<int> perm;
        // dfs(nums, perm, pick);
        // return res;

        // Iteration approach
        vector<vector<int>> perms = {{}};
        for(int num: nums){
            vector<vector<int>> new_perms;
            // original perms elements
            for(const auto& p: perms){
                // every interval of original perms location
                for(int i=0; i<=p.size(); i++){
                    vector<int> p_copy = p;
                    // insert
                    p_copy.insert(p_copy.begin()+i, num);
                    new_perms.push_back(p_copy);
                }
            }
            perms = new_perms;
        }
        return perms;
    }

    void dfs(vector<int>&nums, vector<int>& perm, vector<bool>& pick){
        if(perm.size() == nums.size()){
            // all elements have been used
            res.push_back(perm);
            return;
        }

        for(int i=0; i<nums.size(); i++){
            if(!pick[i]){
                perm.push_back(nums[i]);
                pick[i] = true;
                dfs(nums, perm, pick);
                
                perm.pop_back();
                pick[i]=false;
            }
        }
    }
};
