class Solution {
public:
    bool canJump(vector<int>& nums) {
        int N = nums.size();
        vector<bool> can(N,false);
        can[0]=true;

        for(int i=0; i<N-1; i++){
            if(can[i]!=0 && i+nums[i]<=N-1){
                for(int j=i; j<=i+nums[i]; j++)
                    can[j] = true;
            }else if(can[i]!=0 && i+nums[i]>=N-1){
                return true;
            }
        }
        for(auto val : can){
            cout << val << ", ";
        }
        return can[N-1];
    }
};
