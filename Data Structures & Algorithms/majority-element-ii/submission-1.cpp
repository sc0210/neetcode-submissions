class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int threshold = nums.size()/3;
        sort(nums.begin(), nums.end());
        unordered_set<int> res;

        int cur = nums[0], cnt=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]!=cur){
                cnt=1, cur=nums[i];
            }else{
                cnt++;
            }
            if(cnt>threshold) res.insert(cur);

            cout <<"cur=" << cur <<" ,cnt="<<cnt<<endl;
        }
        return vector(res.begin(), res.end());
    }
};