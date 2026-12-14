// Question Link:- https://leetcode.com/problems/palindrome-linked-list/description/

// Time Complexity: O(n), to find the midpoint, reverse part of the list, and
// compare corresponding values.
// Space Complexity: O(1), because the list is reversed in place and only a
// fixed number of pointers are used.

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
    bool isPalindrome(ListNode* head) {
        // Find the midpoint. For an even-length list, slow reaches the start
        // of the second half; for an odd-length list, it reaches the middle node.
        ListNode *fast = head;
        ListNode *slow = head;

        while(fast!=nullptr && fast->next!= nullptr){
            fast = fast->next->next;
            slow = slow->next;
        }
        // Reset fast to the head so it can compare from the beginning against
        // the reversed second half.
        fast = head;
        
        // Reverse the list starting at slow, in place. `prev` becomes the head
        // of this reversed portion; `forw` saves the next node before relinking.
        ListNode *prev = nullptr;
        ListNode *curr = slow;
        ListNode *forw = slow;

        while(curr!=nullptr){
            forw = curr->next;
            curr->next =prev;
            prev = curr;
            curr = forw;
        }
       
        // Compare values from the original front and the reversed back. The
        // comparison covers the shorter side (including the center for odd
        // lengths), which is enough to verify symmetry.
        while(prev !=  nullptr){
            if(prev->val != fast->val){
                return false;
            }
            prev = prev->next;
            fast = fast->next;
        }


        // Note: this implementation leaves the second portion reversed.
        return true;
    }
};
