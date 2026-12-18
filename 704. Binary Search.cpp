class Solution {
public:
    int search(vector<int>& nums, int target) {
        long long low = 0, high = nums.size() - 1;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (nums[mid] == target) {
                return mid;
            }
            else if (nums[mid] > target) {
                // search on the left
                high = mid - 1;
            }
            else {
                // search on the right
                low  = mid + 1;
            }
        }
        return -1;
    }
};