// Question Link:- https://www.geeksforgeeks.org/problems/longest-k-unique-characters-substring0853/1

// Time Complexity: O(n), since each character is added and removed at most
// once as the window moves.
// Space Complexity: O(1), because the frequency array always has 26 entries.

class Solution {
public:
    int longestKSubstr(string &s, int k) {
        array<int, 26> arr{};
        int start = 0;
        int dis = 0;
        int ans = -1;
        int n = s.length();

        // Grow the window from left to right, tracking letter frequencies and
        // the number of distinct letters in the current range.
        for(int end = 0; end < n; end++) {

            char temp = s[end];

            if(arr[temp - 'a'] == 0) {
                dis++;
            }

            arr[temp - 'a']++;

            // Shrink until at most k distinct letters remain. A letter stops
            // being distinct when its frequency reaches zero.
            while(dis > k) {
                char temp1 = s[start];

                arr[temp1 - 'a']--;

                if(arr[temp1 - 'a'] == 0) {
                    dis--;
                }

                start++;
            }

            // Only windows with exactly k distinct letters qualify. Keep the
            // longest such window; -1 remains if none exists.
            if(dis == k) {
                ans = max(ans, end - start + 1);
            }
        }

        return ans;
    }
};
