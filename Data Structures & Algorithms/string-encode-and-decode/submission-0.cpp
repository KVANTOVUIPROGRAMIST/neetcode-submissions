class Solution {
public:

    string encode(vector<string>& strs) {
        string output = "";

        for (string str : strs) {
            int size = str.size();

            output = output + to_string(size) + "#" + str;
        }

        return output;
    }

    vector<string> decode(string s) {
        vector<string> strings;

        for (int i = 0; i < s.size(); i++) {
            string size_str = "";
            while (s[i] != '#') { 
                size_str += s[i];
                i++;
            }
            int size_int = stoi(size_str);
            // i += 1;
            string extracted = "";
            for (int j = i+1; j <= i + size_int; j++) {
                extracted += s[j];
            }
            strings.push_back(extracted);
            i += size_int;
        }

        return strings;
    }
};
