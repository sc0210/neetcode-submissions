class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int> hm;
        for(int & item : nums){
            printf("Currently number is=%d\n",item);
            if(hm.find(item)==hm.end()){
                hm[item]=1;
            }else{
                return item;
            }
        }
    }
};
