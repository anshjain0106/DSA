// Question Link: https://leetcode.com/problems/minimum-window-substring/

// Time Complexity: O(256 * (|s| + |t|)) = O(|s| + |t|). The frequency check
// scans a fixed 256 entries and the two window pointers each move at most |s|
// times.
// Space Complexity: O(256) = O(1) for the two frequency arrays, assuming
// characters are represented by byte values. The returned substring is output.

class Solution {
public:
// Check whether the current window has at least the required count of every
// character. Extra occurrences are allowed because the window may contain
// characters that do not appear in t or more copies than t requires.
bool fun(vector<int> &have, vector<int> &need)
{
    for(int i=0;i<256;i++)
    {
        if(have[i]<need[i])
        return false;
    }
    return true;
}
    string minWindow(string s, string t) {
        int n=s.size();
        int m=t.size();
        // `need` stores character frequencies required by t; `have` stores
        // frequencies in the current window s[low..high].
        vector<int> have(256,0);
        vector<int> need(256,0);
        int i;
        // A window shorter than t cannot contain all of its characters.
        if(n<m)
        return "";
        // Build the required frequency table, including repeated characters.
        for(i=0;i<m;i++)
        need[t[i]]++;

        int low=0,high=0;
        int res=INT_MAX;
        int start=-1;
        // Expand the window by moving `high` through s and recording each new
        // character. Whenever all requirements are met, try shrinking from
        // the left to find the shortest valid window ending at this `high`.
        for(high=0;high<n;high++)
        {
            have[s[high]]++;

            while(fun(have,need))
            {
                int len=high-low+1;
                // Save this window if it is shorter than the best valid window
                // recorded so far. `start` remembers its left boundary.
                if(res>len)
                {
                    res=len;
                    start=low;
                }
                // Removing the leftmost character may make the window invalid;
                // advance `low` and continue shrinking while it remains valid.
                have[s[low]]--;
                low++;
            }
        }
        // If no window ever satisfied the frequency requirements, no answer
        // exists. Otherwise, return the smallest recorded valid substring.
        if(res==INT_MAX)
        return "";
        return s.substr(start,res);
    }
};
