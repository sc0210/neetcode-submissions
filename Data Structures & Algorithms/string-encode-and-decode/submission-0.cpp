class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(const string& str : strs){
            res += to_string(str.size()) + "#" + str;
        }
        return res;
    }

    // Decodes a single string to a list of strings.
    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while (i < s.size()) {
            int j = i;
            while (s[j] != '#') j++;  // Find separator
            int length = stoi(s.substr(i, j - i));  // Extract length
            res.push_back(s.substr(j + 1, length));  // Extract string
            i = j + 1 + length;  // Move to next encoded string
        }
        return res;
    }
};
