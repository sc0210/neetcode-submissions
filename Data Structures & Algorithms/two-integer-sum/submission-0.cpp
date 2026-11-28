class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> hashmap;
        
        for(int i=0; i<nums.size(); i++){
            int rem = target - nums[i];
            if(hashmap.find(rem)!=hashmap.end()){
                return {hashmap[rem],i};
            }else{
                hashmap[nums[i]] = i;
            }
        }
    }
};
