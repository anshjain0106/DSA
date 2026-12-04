// Question Link:- https://leetcode.com/problems/3sum-closest/

// Time Complexity: O(n^2): sorting takes O(n log n), and the nested
// fixed-index/two-pointer search takes O(n^2).
// Space Complexity: O(log n) auxiliary space for sorting; the algorithm uses
// O(1) additional variables.

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        // Keep the smallest absolute difference seen and the corresponding
        // three-number sum. The answer is updated whenever a closer sum appears.
        int minSum = INT_MAX;
        int minSumAns = INT_MAX;
        // Sorting allows the two remaining numbers to be searched with pointers:
        // moving the left pointer increases their sum, while moving right decreases it.
        sort(nums.begin(), nums.end());
        int n = nums.size();
        // Fix each position i in turn; j and k will select the other two values.
        for(int i = 0; i < n - 2; i++) {
            int j = i + 1;
            int k = n - 1;
            // Reframe the three-number target as the required sum of nums[j] + nums[k].
            int currTarget = target - nums[i];
            int currMinSum = INT_MAX;
            // Search pairs to the right of i while the two pointers are distinct.
            while((j < (n - 1)) && (k > i) && (j != k)){
                int currSum = nums[j] + nums[k];
                // Compare this pair's sum with the remaining target, and record
                // the full triplet sum if it is closer than every one found so far.
                currMinSum = abs(currSum - currTarget);
                if(currMinSum < minSum){
                    minSum = currMinSum;
                    minSumAns = nums[i] + nums[j] + nums[k];
                }
                if(currSum < currTarget){
                    // The pair is too small, so advance j to try a larger value.
                    j++;
                } else if(currSum == currTarget){
                    // This triplet exactly matches target; no closer sum is possible.
                    break;
                } else{
                    // The pair is too large, so retreat k to try a smaller value.
                    k--;
                }
            }
        }
        // Return the triplet sum whose distance from target was smallest.
        return minSumAns;
    }
};
