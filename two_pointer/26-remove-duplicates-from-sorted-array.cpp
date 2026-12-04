// Questtion Link:- https://leetcode.com/problems/remove-duplicates-from-sorted-array/

// Time Complexity: O(n), as the scan visits each element at most once.
// Space Complexity: O(1), because the unique values are written in place.

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // The first element is already the first unique value. `i` marks the
        // last unique value written, while `j` scans the remaining elements.
        int i = 0;
        int j =  i + 1;
        int cnt = 0;

        // Since the array is sorted, duplicates appear next to each other.
        // When `j` finds a new value, write it immediately after the unique
        // prefix and move `i` to that value. The `<` check also handles an
        // empty vector without unsigned underflow in `nums.size() - 1`.
        while (j < nums.size()){
            if(nums[i] == nums[j]){
                j++;
            }
            else if(nums[i] != nums[j]){
                cnt++;
                nums[cnt] = nums[j];
                i = j;
                j++;
            }
        }

        // `cnt` is the last index of the unique prefix, so add one to get its length.
        // For an empty input, the answer is zero.
        if (nums.empty()) return 0;
        cnt++;
        return cnt;
    }
};
