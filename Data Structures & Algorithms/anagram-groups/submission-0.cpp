class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> groups;
        unordered_map<string,  vector<string>> keys;
        
        for (string str : strs) {
            int counts[26] = {};

            for (char c : str) {
                counts[c - 'a']++;
            }

            string key = "";
            for (int i = 0; i < 26; i++) {
                key = key + to_string(counts[i]) + "#";
            }

            keys[key].push_back(str);
        }

        for (auto& [key, group] : keys) {
            groups.push_back(group);
        }

        return groups;
    }
};
