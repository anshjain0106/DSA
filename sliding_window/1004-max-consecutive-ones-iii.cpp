// Question Link: https://leetcode.com/problems/max-consecutive-ones-iii/

// Time Complexity: O(n), because each index is visited by `high` once and
// passed by `low` at most once.
// Space Complexity: O(1), using only counters and indices.

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        // The current window [low, high] is valid when it contains at most k
        // zeros, since those zeros can be flipped to ones.
        int zeroCnt = 0;
        int ans = 0;
        int low = 0;
        int n = nums.size();

        // Expand the window one element at a time. Count each zero that enters
        // the window; if the limit is exceeded, move the left edge forward.
        for(int high = 0; high < n; high++) {
            if(nums[high] == 0) {
                zeroCnt++;
                // Discard elements until the window again contains at most k
                // zeros. Decrease the count when a zero leaves the window.
                while((zeroCnt > k) && (low <= high)){
                    if(nums[low] == 0){
                        zeroCnt--;
                    }
                    low++;
                }
            }
            // The window is valid after shrinking; update the longest length.
            ans = max(ans, high - low + 1);
        }
        return ans;
    }
};
