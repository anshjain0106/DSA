// Question Link:- https://leetcode.com/problems/longest-substring-without-repeating-characters

// Time Complexity: O(n) average; each character enters and leaves the window
// at most once, with average O(1) hash-map operations.
// Space Complexity: O(min(n, |Σ|)), for character frequencies in the window,
// where |Σ| is the size of the character set.

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int start = 0;
        int high = 0;
        int res = 0;
        unordered_map<char, int>map;
        // Maintain a window [start, high] with no repeated characters. Add
        // each new character and shrink from the left if it now appears twice.
        for(high = 0; high < n; high++) {
            map[s[high]]++;
            if(map[s[high]] > 1) {
                // Remove characters through the previous copy, restoring a
                // unique-character window before measuring its length.
                while(start <= high) {
                    map[s[start]]--;
                    if(map[s[start]] == 1){
                        start++;
                        break;
                    }
                    start++;
                }
            }
            // The current window is valid, so update the longest length seen.
            res = max(res, high - start + 1);
        }
        return res;
    }
};
