// Time Complexity: O(26 * n) = O(n). For each character added or removed,
// maxOccurence scans a fixed 26-entry frequency array.
// Space Complexity: O(26) = O(1), for uppercase English letter frequencies.

// Question Link: https://leetcode.com/problems/longest-repeating-character-replacement/

class Solution {
public:
    // Return the count of the most frequent character in the current window.
    // This is the maximum number of positions that can remain unchanged if
    // the entire window is replaced with one repeated character.
    int maxOccurence(array<int, 26>& nums) {
        int maxFreq = 0;
        for(int i = 0; i < 26; i++) {
            maxFreq = max(maxFreq, nums[i]);
        }
        return maxFreq;
    }

    int characterReplacement(string s, int k) {
        // `arr` stores letter frequencies for the current window [low, high].
        // `ans` tracks the longest window that can be made uniform using at
        // most k replacements.
        int ans = 0;
        int low = 0, high = 0;
        int n = s.length();
        array<int, 26> arr = {};

        // Expand the window by adding each character at `high`.
        for(high = 0; high < n; high++) {
            arr[s[high] - 'A']++;

            int maxFreq = maxOccurence(arr);
            int currWindowSize = high - low + 1;

            // Keep the most frequent character and replace every other
            // character. This window needs (size - maxFreq) replacements;
            // if that exceeds k, shrink from the left until it is valid.
            while(currWindowSize - maxFreq > k) {
                arr[s[low] - 'A']--;
                low++;

                // Recompute the window size and highest frequency after the
                // leftmost character has been removed.
                currWindowSize = high - low + 1;
                maxFreq = maxOccurence(arr);
            }

            // The current window can be made uniform within k replacements.
            ans = max(ans, currWindowSize);
        }

        return ans;
    }
};
