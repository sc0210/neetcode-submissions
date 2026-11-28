class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        // brute force
        int len = temp.size();
        vector<int> res(len, 0);
        for(int i = 0; i< len; i++){
            for(int j = i+1; j<len; j++){
                if(temp[j]>temp[i]){
                    res[i] = (j-i);
                    break;
                }
            }
        }
        return res;
    }
};
