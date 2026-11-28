// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         vector<int> pre;
//         vector<int> post;
//         int len = nums.size();

//         int curSum = 1;
//         pre.push_back(curSum);
//         pre.push_back(nums[0]);
//         for(int i=2; i<len; i++){
//             curSum *= nums[i-1];
//             pre.push_back(curSum);
//         }
//         for(int i=0; i<len; i++){
//             cout << pre[i] <<" ";
//         }
//         std::cout << std::endl;
//         curSum *= nums[len-1];
//         curSum /= nums[0];
//         post.push_back(curSum);
//         for(int i=1; i<len; i++){
//             if (nums[i] == 0) curSum=1;
//             else curSum /= nums[i];
//             post.push_back(curSum);
//         }
//         for(int i=0; i<len; i++){
//             cout << post[i] <<" ";
//         }

//         vector<int> res;
//         for(int i=0; i< len; i++){
//             res.push_back(pre[i]*post[i]);
//         }
//         return res;
//     }
// };
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int len = nums.size();
        vector<int> res(len, 1); // Result array initialized with 1

        // Compute prefix product
        int prefix = 1;
        for (int i = 0; i < len; i++) {
            res[i] = prefix;  // Store prefix product
            prefix *= nums[i]; // Update prefix
        }

        // Compute postfix product and multiply with result array
        int postfix = 1;
        for (int i = len - 1; i >= 0; i--) {
            res[i] *= postfix; // Multiply stored prefix with postfix
            postfix *= nums[i]; // Update postfix
        }

        return res;
    }
};
