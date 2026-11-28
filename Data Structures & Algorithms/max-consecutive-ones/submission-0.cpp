class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cnt =0;
        int MaxCnt = 0;
        int st = 0;
        for(int i =0; i<nums.size(); i++){
            if(nums[i]){
                cnt++;
                MaxCnt = max(MaxCnt, cnt);
            }else{
                cnt = 0;
                st = i;
            }
        }
        return MaxCnt;
    }
};