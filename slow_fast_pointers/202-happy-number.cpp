// Question Link:- https://leetcode.com/problems/happy-number/description/

// Let k be the number of generated values before reaching 1 or detecting a
// cycle, and d the number of digits in the largest value processed.
// Time Complexity: O(k * d), since each step computes the sum of digit squares.
// Space Complexity: O(1), using Floyd's cycle detection and a fixed number of
// integer variables.

class Solution {
public:
    bool isHappy(int n) {
        // Repeatedly replace a number by the sum of the squares of its digits.
        // Use Floyd's cycle detection on this sequence: slow advances one
        // generated value and fast advances two.
        int slow = getNextNumber(n);
        int fast = getNextNumber(getNextNumber(n));

        // If the sequence reaches 1, it is happy. If the pointers meet at
        // another value, the sequence is trapped in a cycle and never reaches 1.
        while (slow != fast) {
            if (fast == 1) return true;
            slow = getNextNumber(slow);
            fast = getNextNumber(getNextNumber(fast));
        }

        // The pointers met; the number is happy exactly when this cycle point
        // is 1 (the one-value cycle).
        return slow == 1;
    }

private:
    // Compute one transition in the sequence by extracting each decimal digit
    // and adding its square.
    int getNextNumber(int n) {
        int output = 0;
        
        while (n > 0) {
            int digit = n % 10;
            output += digit * digit;
            n = n / 10;
        }
        
        return output;
    }
};
