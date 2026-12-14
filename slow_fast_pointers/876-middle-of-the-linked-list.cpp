// Question Link: -https://leetcode.com/problems/linked-list-cycle/

// Time Complexity: O(n), since the fast pointer traverses the list in about
// half as many iterations as there are nodes.
// Space Complexity: O(1), because only two pointers are used.

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        // An empty list or a one-node list is already its own middle.
        if (head == nullptr || head->next == nullptr) return head;

        // Move `slow` one node and `fast` two nodes at a time. When fast
        // reaches the end, slow has covered half the list and points to its
        // middle. For an even number of nodes, this returns the second middle.
        ListNode* slow = head;
        ListNode* fast = head;
        
        // Check fast and its next node before advancing by two, so the
        // traversal stops safely at the end of the list.
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        // Return the node itself; no new list or node is created.
        return slow;
    }
};
