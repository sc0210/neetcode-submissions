class Solution {
public:
    int search(vector<int>& nums, int target) {
        // index base Binary search
        int l = 0, r = nums.size()-1;
        int mid = (l+r)/2;
        while(l <= r){
            mid = (l+r)/2;
            if(nums[mid]==target){
                return mid;
            }
            
            if (nums[l] <= nums[mid]){
                if(target > nums[mid] || target < nums[l]){
                    l = mid + 1;
                }else{
                    r = mid - 1;
                }
            }else{
                if(target < nums[mid] || target > nums[r]){
                    r = mid - 1;
                }else{
                    l = mid + 1;
                }
            }
        }
        return -1;
    }
};
