// Question Link:- https://leetcode.com/problems/find-the-duplicate-number/description/

// Time Complexity: O(n), since Floyd's two pointer phases take linear time.
// Space Complexity: O(1), because only indices are stored.

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // Treat each array value as the next index in a linked sequence:
        // index x points to nums[x]. With values in [1, n] and n + 1 entries,
        // this sequence must contain a cycle; the duplicate is its entry.
        int slow = 0, fast = 0;

        // Phase 1: move slow one link and fast two links until they meet inside
        // the cycle. The loop always finds a meeting point for valid input.
        while (true) {
            slow = nums[slow];
            fast = nums[nums[fast]];

            if (slow == fast) {
                // Phase 2: reset slow to the sequence start. Moving both one
                // link at a time makes them meet at the cycle entry, which is
                // the duplicated number.
                slow = 0;

                while (slow != fast) {
                    slow = nums[slow];
                    fast = nums[fast];
                }

                return slow;
            }
        }

        return -1;
    }
};
