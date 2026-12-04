// Question Link:- https://www.geeksforgeeks.org/problems/count-triplets-with-sum-smaller-than-x5549/1

// Time Complexity: O(n^2), from sorting followed by the fixed-index and
// two-pointer search.
// Space Complexity: O(log n) auxiliary space for sorting; the counting
// algorithm itself uses O(1) extra space.

class Solution {
  public:
    int countTriplets(int sum, vector<int>& arr) {
        // code here
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int ans = 0;
        for(int i = 0; i < n - 2; i++){
            int currTarget = sum - arr[i];
            int j = i + 1;
            int k = n - 1;
            while((j < (n - 1)) && (k > i) && (j != k)) {
                int currSum = arr[j] + arr[k];
                if(currSum < currTarget) {
                    ans += (k - j);
                    j++;
                } else{
                    k--;
                }
            }
        }
        return ans;
    }
};
/*
 * Triplets with Smaller Sum
 *
 * Goal: count triplets (i, j, k), with i < j < k, whose values add up to
 * less than a given target.
 *
 * Approach:
 * 1. Sort the input array. For each index i, use it as the first value of
 *    the triplet. The remaining candidate values are to its right.
 * 2. Set a left pointer to i + 1 and a right pointer to the final index.
 *    Their values, together with nums[i], form the current triplet.
 * 3. If nums[i] + nums[left] + nums[right] is less than target, then every
 *    value at an index from left + 1 through right is at most nums[right].
 *    Since the array is sorted, pairing any of those values with nums[i] and
 *    nums[left] also gives a sum below target. Add right - left to the count
 *    at once, then advance left to try a larger second value.
 * 4. If the current sum is at least target, nums[right] is too large to make
 *    a valid triplet with nums[i] and nums[left]. Decrease right and try a
 *    smaller third value.
 * 5. Repeat while left < right, then move i forward and search the next
 *    group of triplets.
 *
 * Sorting costs O(n log n). The nested fixed-index and two-pointer search
 * takes O(n^2) time, and the sort/search use O(1) extra space apart from any
 * space used internally by the sorting implementation.
 *
 * A typical implementation returns the accumulated count (or stores the
 * matching triplets instead, if the required result is the triplets).
 */
