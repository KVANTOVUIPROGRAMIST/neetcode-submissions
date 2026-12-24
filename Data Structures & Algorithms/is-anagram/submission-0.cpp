class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> chars_s;
        unordered_map<char, int> chars_t;

        for (char c : s) {
            if (chars_s.contains(c)) {
                chars_s[c]++;
            }
            else chars_s.insert({c, 1});
        }

        for (char c : t) {
            if (chars_t.contains(c)) {
                chars_t[c]++;
            }
            else chars_t.insert({c, 1});
        }

        if (chars_s == chars_t) return true;
        else return false;
    }
};
