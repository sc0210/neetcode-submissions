class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> charSet;
        int l = 0;
        int res = 0;
        
        for(int r = 0; r <s.size(); r++){
            while(charSet.find(s[r]) != charSet.end()){
                // when there is duplicate (existed in the set)
                // udpate the left pointer
                charSet.erase(s[l]);
                l++;
            }
            // when is unique value (not existed in the set)
            charSet.insert(s[r]);
            res = max(res, r - l + 1);
        }
        return res;
    }
};
