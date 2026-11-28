class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // int l = 0;
        // int r = numbers.size()-1;
        // while(l<r){
        //     if(l+r == target){
        //         return {l++,r++};
        //     }else if(l+r > target){
        //         r--;
        //     }else{
        //         l++;
        //     }
        // }
        int l =  0;
        int r = numbers.size()-1;

        while(l<r){
            int sum = numbers[l] + numbers[r];
            if(sum < target) l++;
            else if(sum > target) r--;
            else return {++l,++r};
        }
    }
};
