class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        std::sort(s1.begin(), s1.end());

        for(int i = 0; i<s2.length(); i++){
            for(int j = i; j<s2.length() ;j++ ){
                string subStr = s2.substr(i, j-i+1);
                sort(subStr.begin(), subStr.end());

                if(subStr == s1){
                    return true;
                }
            }
        }
        return false;
        // unordered_map<char, int> count;
        // for(char & ch : s1){
        //     count[ch]++;
        // }

        // int l = 0;
        // for(int r = 0; r<s2.size(); r++){
        //     if(count.find(s2[r])==count.end()){
        //         l++;
        //     }else{
        //         count[ch]--;
        //         if(count[ch]==0) count.erase(count[ch]);
        //     }
        // }
    }
};
