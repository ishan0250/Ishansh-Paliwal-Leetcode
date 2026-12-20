class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = int(nums.size());
        long long result = 0;

        for (int i = 0; i < n; ++i) {
            int mini = nums[i], maxi = nums[i];
            for (int j = i; j < n; ++j) {
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);
                result += maxi - mini;
            }
        }
        return result;
    }
};