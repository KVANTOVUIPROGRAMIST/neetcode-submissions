class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output(nums.size(), 1);
        
        int left_mult = 1;
        int right_mult = 1;

        for (int i = 0; i < nums.size(); i++) {
            output[i] = left_mult;
            left_mult *= nums[i];
        }

        for (int j = nums.size() - 1; j >= 0; j--) {
            output[j] *= right_mult;
            right_mult *= nums[j];
        }

        return output;
    }
};
