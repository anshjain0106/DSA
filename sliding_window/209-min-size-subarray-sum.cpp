// Question Link:- https://leetcode.com/problems/minimum-size-subarray-sum/

// Assumes all nums values are positive, as in the problem constraints.
// Time Complexity: O(n), because each element is added to and removed from
// the sliding window at most once.
// Space Complexity: O(1), using only a few indices and running sums.

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int s = 0;
        int e = 0;
        int n = nums.size();
        int currSum = 0;
        // Find the end of the initial prefix whose sum is below target. Leave
        // the first value that can reach target for the main scan.
        for(e = 0; e < n; e++) {
            if(currSum + nums[e] < target) {
                currSum += nums[e];
            } else{
                break;
            }
        }
        int ans = INT_MAX;
        // Extend the window one element at a time. Positive values mean
        // removing from the left can only decrease the window sum.
        for(int i = e; i < n; i++){
            currSum += nums[i];
            // Remove the leftmost value whenever the remaining sum still
            // reaches target; this minimizes the current qualifying window.
            while((currSum >= target) && (s < i)){
                if((currSum - nums[s]) >= target){
                    currSum -= nums[s];
                    s++;
                } else{
                    break;
                }
            }
            // Record the shortest qualifying window seen so far.
            ans = min(ans, (i - s + 1));
        }
        // Convert the unchanged sentinel to zero if no window qualified.
        if(ans == INT_MAX){
            ans = 0;
        }
        return ans;

    }
};
