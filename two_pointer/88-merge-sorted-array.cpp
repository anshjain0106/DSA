// Time Complexity: O(m + n), since each initialized element is considered
// at most once.
// Space Complexity: O(1), because the merge is performed in nums1 in place.

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // Start at the ends of the initialized portions of both arrays.
        // `right` points to the last available slot in nums1, including its
        // extra space for all n values from nums2.
        int midx = m - 1;
        int nidx = n - 1;
        int right = m + n - 1;

        // Fill nums1 from right to left with the larger remaining value.
        // Going backwards keeps any unmerged values in nums1 from being
        // overwritten. Once nums2 is exhausted, nums1's remaining prefix is
        // already in the correct place, so the loop can stop.
        while (nidx >= 0) {
            if (midx >= 0 && nums1[midx] > nums2[nidx]) {
                nums1[right] = nums1[midx];
                midx--;
            } else {
                nums1[right] = nums2[nidx];
                nidx--;
            }
            right--;
        }
    }
};
