// Question Link:- https://www.geeksforgeeks.org/problems/max-sum-subarray-of-size-k5313/1

// Time Complexity: O(n), to calculate the first window and slide across the
// remaining elements.
// Space Complexity: O(1), using only running sums and indices.

class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        // Calculate the sum of the first window containing exactly k elements.
        int maxSum = 0;
        for(int i = 0; i < k; i++){
            maxSum += arr[i];
        }
        int currSum = maxSum;
        // Slide the fixed-size window by removing its outgoing value and
        // adding the next one, updating the maximum after each move.
        for(int i = k; i < arr.size(); i++) {
            currSum -= arr[i - k];
            currSum += arr[i];
            maxSum = max(maxSum, currSum);
        }
        return maxSum;
    }
};
