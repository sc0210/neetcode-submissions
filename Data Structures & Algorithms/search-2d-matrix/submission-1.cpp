class Solution {
public:
    bool searchMatrix(vector<vector<int>>& m, int target) {
        for(int r =0; r<m.size(); r++){
            if(bsearch(m[r], target)!=-1){
                return true;
            }
        }
        return false;
    }
    int bsearch(vector<int>& nums, int& target){
        int l=0, r= nums.size()-1, m;
        while(l<=r){
            m = l+(r-l)/2;
            if(nums[m]==target) return m;
            else if(nums[m]>target) r=m-1;
            else l=m+1;
        }
        return -1;
    }
};
