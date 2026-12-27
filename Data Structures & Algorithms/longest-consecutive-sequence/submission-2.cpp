class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        unordered_set<int> seen;
        for (int num : nums) {
            if (!seen.contains(num)) seen.insert(num);
        }
        
        vector<int> sorted(seen.begin(), seen.end());
        sort(sorted.begin(), sorted.end());
        unordered_set<int> series;

        for (int num : sorted) {
            cout << num << " ";
        }

        int num_of_conseq = 1;
        for (int i = 0; i < sorted.size(); i++) {
            if (i + 1 < sorted.size()) {
                if (sorted[i] == sorted[i+1] - 1) num_of_conseq++;
                else {
                    series.insert(num_of_conseq);
                    num_of_conseq = 1;
                }
            }
        }
        series.insert(num_of_conseq);
        if (series.empty()) return 0;
        return *max_element(series.begin(), series.end());
    }
};
