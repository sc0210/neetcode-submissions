class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // Brute force, Approach O(N^2)
        // for(int i=0;i<nums.size(); i++){
        //     for(int j=i+1; j<nums.size();j++){
        //         if(nums[i]+nums[j]==target) return {i,j};
        //     }
        // }

        // HashMap, Approach O(N)
        unordered_map<int, int> hashmap;
        for(int i=0; i<nums.size(); i++){
            hashmap[nums[i]] = i;
            std::cout << nums[i] << " " << i <<std::endl;
        }
        for(int i=0; i<nums.size(); i++){
            int rem = target - nums[i];
            std::cout << "rem= " << rem <<std::endl;
            if(hashmap.find(rem)!=hashmap.end() && hashmap[rem] != i){
                return {i, hashmap[rem]};
            }
        }
    }
};
