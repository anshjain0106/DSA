// Question Link:- https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

// Time Complexity: O(n), as the two pointers move inward at most n times.
// Space Complexity: O(1) auxiliary space, excluding the returned index vector.

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // Because numbers is sorted in ascending order, two pointers can
        // narrow down the possible pair in one pass. At every iteration,
        // the answer (if present) must still be within [start, end].
        vector<int> ans = {-1, -1};
        int start = 0;
        int end = numbers.size() - 1;
        while(start < end) {
            int sum = numbers[start] + numbers[end];
            if(sum == target){
                // These values form the target sum. Convert the zero-based
                // array positions to the 1-based indices required by the
                // problem statement.
                ans[0] = start + 1;
                ans[1] = end + 1;
                break;
            } else if(sum < target) {
                // Even pairing numbers[start] with the largest remaining
                // value numbers[end] gives a sum that is too small. Therefore
                // start cannot be part of a valid pair, so move it right.
                start++;
            } else {
                // Even pairing numbers[end] with the smallest remaining
                // value numbers[start] gives a sum that is too large. Thus
                // end cannot be part of a valid pair, so move it left.
                end--;
            }
        }
        // Each iteration discards one index, giving O(n) time and O(1) extra
        // space. The problem guarantees exactly one solution.
        return ans;
    }
};
