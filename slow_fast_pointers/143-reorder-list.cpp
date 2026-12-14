// Question Link:-  https://leetcode.com/problems/reorder-list/description/

// Time Complexity: O(n), for locating the middle, reversing the second half,
// and weaving the two halves together.
// Space Complexity: O(1), because all changes are made by rewiring existing
// nodes and only a fixed number of pointers are used.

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
    void reorderList(ListNode* head) {
         // Lists with fewer than two nodes are already in the required order.
         if(head == nullptr || head->next == nullptr){
            return;
        }

        // Find the midpoint with slow/fast pointers. When fast reaches the end,
        // slow is at the end of the first half (or at the middle for odd size).
        ListNode* slow = head;
        ListNode* fast = head;
        while((fast != nullptr) && (fast->next != nullptr)) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Detach the second half so it can be reversed independently.
        ListNode* middle = slow->next;
        slow->next = nullptr;

        // Reverse the second half iteratively. `prev` becomes its new head.
        ListNode* prev = nullptr;

        while(middle != nullptr){
            ListNode* next = middle->next;
            middle->next = prev;
            prev = middle;
            middle = next;
        }

        middle = prev;

        // Alternately splice one node from the reversed second half after a
        // node from the first half, producing L0 -> Ln -> L1 -> Ln-1 -> ... .
        ListNode* first = head;
        while(middle != nullptr) {
            ListNode* temp1 = first->next;
            ListNode* temp2 = middle->next;
            first->next = middle;
            middle->next = temp1;
            first = temp1;
            middle = temp2;
        }
    }
};
