class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // kadane's algorithm
        int sum = 0, ans = INT_MIN, n = nums.size();
        for (int i = 0; i < n; i++) {
            if (sum < 0) sum = 0;
            sum += nums[i];
            ans = max(ans, sum);
        }
        return ans;
    }
};