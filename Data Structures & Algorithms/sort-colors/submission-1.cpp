class Solution {
private:
    void insertSort(vector<int>& nums){
        for(int i=1; i<nums.size(); i++){
            int insertVal = nums[i], j=i-1;
            while(j>=0 && nums[j]>insertVal){
                nums[j+1] = nums[j]; // shift the nums[j] to next
                j--;
            }
            nums[j+1] = insertVal;
        }
    }
public:
    void sortColors(vector<int>& nums) {
        // sort(nums.begin(), nums.end());
        insertSort(nums);
    }
};