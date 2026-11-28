class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        // if(k==nums.size()) return nums;

        vector<int> res;
        int curMax;

        for(int r = (k-1); r < nums.size(); r++){
            curMax = INT_MIN; //reset in each round
            for(int l = r-(k-1); l<=r; l++){
                curMax = max(curMax, nums[l]);
            }
            res.push_back(curMax);
        }
        return res;
    }
};
