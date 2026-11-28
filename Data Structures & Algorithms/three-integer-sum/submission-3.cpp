class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // vector<vector<int>> res;

        // int l = 0, r =
        // int len = nums.size();
        // for(int i = 0; i < len; i++){
        //     for(int j = i+1; j < len-1; j++){
        //         unordered_map<int, int> hashmap;
        //         int tmp = nums[i] + nums[j];
        //         int res = 0 - tmp;
                
        //     }
        // }
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        for(const int& item : nums) cout << item << " ";
        
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] > 0) break;
            if(i > 0 && nums[i] == nums[i-1]) continue;

            int l = i + 1, r = nums.size()-1;
            while(l < r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum == 0){
                    res.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while(l < r && nums[l] == nums[l-1]) l++;
                }
                else if(sum < 0) l++;
                else r--;
            }
        }
        return res;
    }
};
