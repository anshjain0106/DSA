// Question Link:- https://leetcode.com/problems/4sum/

// Time Complexity: O(n^3): sorting takes O(n log n), and the two fixed
// indices each pair with a linear two-pointer scan.
// Space Complexity: O(log n) auxiliary space for sorting; returned quadruplets
// require additional output space, which depends on the number of results.

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // Sorting makes it possible to move two pointers based on whether
        // their sum is too small or too large, and to skip duplicate values.
        sort(nums.begin(), nums.end());
        vector<vector<int>>ans;
        int n = nums.size();

        // Choose the first value of each quadruplet. Skip repeated values at
        // this position so the same quadruplet is not generated more than once.
        for(int i = 0; i < n - 3; i++) {
            if((i > 0) && (nums[i] == nums[i - 1])) {
                continue;
            }

            // Choose the second value, again skipping duplicates. The two
            // remaining values must sum to target minus these fixed values.
            for(int j = i + 1; j < n - 2; j++){
                if((j > i + 1) && (nums[j] == nums[j - 1])) {
                    continue;
                }
                // Use a wider type for the target remainder to reduce the
                // risk of overflow while subtracting the fixed values.
                long long currTarget = (long long)target - nums[i] - nums[j];
                int l = j + 1;
                int r = n - 1;

                // Search the remaining sorted range from both ends. If the
                // pair sum is too small, increase it by moving l right; if it
                // is too large, decrease it by moving r left.
                while(l < r){
                    long long currSum = nums[l] + nums[r];
                    if(currSum < currTarget){
                        l++;
                    } else if(currSum > currTarget) {
                        r--;
                    } else {
                        // Found a quadruplet. Move both pointers inward and
                        // skip repeated values to keep the result unique.
                        ans.push_back({nums[i], nums[j], nums[l], nums[r]});
                        l++;
                        r--;
                        while((l < r) && (nums[l] == nums[l - 1])){
                            l++;
                        }
                        while((l < r) && (nums[r] == nums[r + 1])){
                            r--;
                        }
                    }
                }
            }
        }
        return ans;
    }
};
