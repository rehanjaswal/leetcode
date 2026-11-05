class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            while (nums[i] > 0 && nums[i] <= n && nums[i] != nums[nums[i] - 1]) {
                // place every element x at x - 1 (one based indeing)
                swap(nums[i], nums[nums[i] - 1]);
            }
        }
        // find first missing positive
        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1) return i + 1;
        }
        // if 1...n are all present inside nums, then n + 1 will be the smallest positive;
        return n + 1;
    }
};

// TC -> O(n)
// SC -> O(1)