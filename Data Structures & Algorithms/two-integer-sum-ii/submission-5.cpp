class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int remainder = target - (numbers[right] + numbers[left]);
            //cout << numbers[left] << " " << numbers[right] << "\n";

            if (remainder == 0) return {left + 1, right + 1};
            else if (remainder < 0) {
                right--;
            }
            else {
                left++;
            }
        }

        return {};
    }
};
