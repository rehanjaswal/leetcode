class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) return mid;
            else if (nums[mid] > target) high = mid - 1; // search on the left
            else low = mid + 1;
        }
        return low;  // if target isn't found in the given array, variable "low" points to the index where it would've been present if it were inserted in order
    }
};