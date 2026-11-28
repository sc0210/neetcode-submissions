class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        
        // for(int i=0; i<nums.size();i++){
        //     int size = res.size();
        //     for(int j = 0; j < size; j++){
        //         vector<int> subset = res[j];
        //         subset.push_back(nums[i]);
        //         res.push_back(subset);
        //     }
        // }
        vector<int> subset;
        dfs(nums, 0, subset, res);
        return res;
    }
private:
    void dfs(const vector<int>& nums, int i, vector<int>& subset, vector<vector<int>>& res){
        if(i >= nums.size()){
            res.push_back(subset);
            return ;
        }
        subset.push_back(nums[i]);
        dfs(nums, i+1, subset, res);
        subset.pop_back();
        dfs(nums, i+1, subset, res);
    }
};
