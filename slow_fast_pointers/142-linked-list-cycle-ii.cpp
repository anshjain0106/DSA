// Question Link:- https://leetcode.com/problems/linked-list-cycle-ii/description/

// Time Complexity: O(n), where n is the number of nodes; both pointer
// traversals take at most linear time.
// Space Complexity: O(1), because the algorithm uses only two node pointers.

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
    ListNode *detectCycle(ListNode *head) {
        // Phase 1: use Floyd's slow/fast pointers to find a meeting point.
        // If the list has a cycle, fast moves two nodes for every one node
        // slow moves, so fast eventually catches slow inside the cycle.
        ListNode* slow = head;
        ListNode* fast = head;
        // The checks ensure fast and fast->next exist before fast advances by
        // two nodes. If either is null, the list has no cycle.
        while((fast != nullptr) && (fast->next != nullptr)) {
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) {
                // Phase 2: reset one pointer to the head. Move both pointers
                // one node at a time. At the first collision, the distance
                // slow traveled from the head plus its distance into the
                // cycle is a whole-number offset around the cycle. Therefore,
                // the head-to-entry distance equals the collision-to-entry
                // distance around the cycle, and the pointers meet at entry.
                slow = head;
                while(slow != fast) {
                    slow = slow->next;
                    fast = fast->next;
                }
                // Their meeting node is the first node in the cycle.
                return slow;
            }
        }
        // Fast reached the end, so there is no cycle entry to return.
        return NULL;
    }
};
