class Solution {
 public:
  bool isAnagram(string s, string t) {
    // Approach: store each alphabetic char number
    if (s.size() != t.size()) return false;

    std::vector<int> s_count(26, 0);
    std::vector<int> t_count(26, 0);
    for (int idx = 0; idx < s.length(); idx++) {
      s_count[s[idx] - 'a']++;
      t_count[t[idx] - 'a']++;
    }
    return (s_count == t_count);
  }
};
