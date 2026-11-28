class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> setNums;
        for(const int& item : nums){
            setNums.insert(item);
        }
        int Longest = 0;
        for(const int& item : nums){
            if(setNums.find(item-1) == setNums.end()){
                int currLength = 0;
                while(setNums.find(currLength+item) != setNums.end()){
                    currLength++;
                }
                Longest = max(Longest, currLength);
            }
        }
        return Longest;
    }
};
