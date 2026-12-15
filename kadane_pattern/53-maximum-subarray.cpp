// Question Link:- https://leetcode.com/problems/maximum-subarray/

// Time Complexity: O(n), because the array is scanned once.
// Space Complexity: O(1), using only the current and best sums.

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // `best_ending` is the largest sum of a non-empty subarray ending at
        // the current index. `ans` stores the largest such sum seen anywhere.
        // The sentinel is below the minimum value allowed by the problem.
        int ans = -10001;
        int best_ending = -10001;
        for(int i = 0; i < nums.size(); i++) {
            // Either extend the previous subarray by nums[i], or start a new
            // subarray at nums[i] if the previous running sum would hurt it.
            best_ending = max(best_ending + nums[i], nums[i]);
            // Include the best subarray ending here in the overall maximum.
            ans = max(ans, best_ending);
        }
        return ans;
    }
};
