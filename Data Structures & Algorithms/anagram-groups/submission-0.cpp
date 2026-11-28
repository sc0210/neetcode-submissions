class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;
        for(const auto& s: strs){
            string sortedS = s;
            sort(sortedS.begin(), sortedS.end());
            res[sortedS].push_back(s);
        }
        vector<vector<string>> result;
        for(auto& pair :res){
            result.push_back(pair.second);
        }
        return result;


        // int wordCount = strs.size();
        // vector<vector<string>> ans;

        // for(int i=0; i<wordCount; i++){
        //     sort(strs[i].begin(), strs[i].end());
        //     for(int j=0; j<ans.size(); j++){
        //         if(strs[i] == sort(ans[j].begin(),sort.end())){
                    
        //         }
        //     }
        // }
    }
};
