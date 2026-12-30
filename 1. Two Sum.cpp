/// brute force

// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         int n = nums.size();
//         for (int i = 0; i < n; i++) {
//             for (int j = i + 1; j < n; j++) {
//                 if (nums[i] + nums[j] == target) {
//                     return {i, j};
//                 }
//             }
//         }
//         return {};
//     }
// };

/// optimal solution - use an unordered_map
// remember : key - number (nums[i]), value - index (i)
// the concept of complement. a + b = c,  complement b = c - a (target -
// nums[i])

// pass2
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (mp.contains(complement)) {
                return {mp[complement], i};
            }
            mp[nums[i]] = i;   // insert AFTER checking cuz - dry run {3, 3} and target = 6 with inserting before checking, you'll get to know
        }
        return {};
    }
};
