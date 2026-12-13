// Question Link:- https://leetcode.com/problems/linked-list-cycle/

// Time Complexity: O(n), where n is the number of nodes before the pointers
// meet or the list ends. The pointers traverse the list at most linearly many
// steps.
// Space Complexity: O(1), because only two node pointers are used.

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        // Floyd's slow/fast pointer method: slow advances one node per turn,
        // while fast advances two. If a cycle exists, fast eventually laps
        // slow and both pointers refer to the same node.
        ListNode* slow = head;
        ListNode* fast = head;

        // Check both links before advancing fast so that fast->next->next is
        // safe. Reaching nullptr means the list has an end and no cycle.
        while((fast != nullptr) && (fast->next != nullptr)) {
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) {
                // Pointer collision can only happen when the traversal loops
                // through a cycle.
                return true;
            }
        }
        // Fast reached the end of the list, so the list is acyclic.
        return false;
    }
};
