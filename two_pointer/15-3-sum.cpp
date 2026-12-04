// Question Link:- https://leetcode.com/problems/3sum/

// Time Complexity: O(n^2): sorting takes O(n log n), followed by an O(n^2)
// fixed-index and two-pointer search.
// Space Complexity: O(log n) auxiliary space for sorting; output storage is
// excluded and depends on the number of distinct triplets returned.

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // Sorting lets us use two pointers and skip duplicate values efficiently.
        std::sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>>ans;
        for(int i = 0; i < n -2; i++){
            // Each distinct nums[i] is used once as the first value of a triplet.
            if((i > 0) && (nums[i] == nums[i - 1])) {
                continue;
            }
            // Find two later values whose sum is the opposite of nums[i].
            int target = 0;
            if(nums[i] != 0){
                target = -1 * nums[i];
            }
            int l = i + 1;
            int r = n - 1;
            while(l < r){
                int sum = nums[l] + nums[r];
                if(sum == target){
                    // This pair completes a zero-sum triplet; move both pointers
                    // inward and skip repeated values to avoid duplicate triplets.
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while (l < r && nums[l] == nums[l - 1]) {
                        l++;
                    }

                    while (l < r && nums[r] == nums[r + 1]) {
                        r--;
                    }
                } else if(sum < target){
                    // The sum is too small, so increase it by advancing the left pointer.
                    l++;
                } else{
                    // The sum is too large, so decrease it by retreating the right pointer.
                    r--;
                }
            }
        }
        // Return all distinct triplets found.
        return ans;
    }
};
