class Solution {
public:

    static bool sortByValue(const pair<int, int>& a, const pair<int, int>& b) {
        return a.second > b.second;
    }

    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq; // int - number of times it appears
        vector<int> result;

        for (int num : nums) {
            freq[num]++;
        }

        vector<pair<int, int>> freq_vec(freq.begin(), freq.end());

        sort(freq_vec.begin(), freq_vec.end(), sortByValue);

        for (int i = 0; i < k; i++) {
            result.push_back(freq_vec[i].first);
        }

        return result;
    }
};
