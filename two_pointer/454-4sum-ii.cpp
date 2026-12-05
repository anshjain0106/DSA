// Question Link: https://leetcode.com/problems/4sum-ii/

// Time Complexity: O(n1*n2 + n3*n4) average, where nk is the length of numsK;
// unordered_map operations take O(1) average time.
// Space Complexity: O(n1*n2 + n3*n4) in the worst case for the map. It stores
// sums from nums1/nums2 and may also add missing complements during lookup.
// If all four arrays have length n, these bounds are O(n^2).

class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        int cnt = 0;
        // Record how many pairs from nums1 and nums2 produce each sum. Keeping
        // frequencies lets one lookup account for every matching first-half pair.
        unordered_map<int, int> mp;
        for(int i = 0; i < nums1.size(); i++)
        {
            for(int j = 0; j < nums2.size(); j++)
            {
                int sum = nums1[i] + nums2[j];
                mp[sum]++;
            }
        }

        // For each nums3/nums4 pair, find the opposite sum needed from
        // nums1/nums2 to make the total of all four numbers zero. Add its
        // stored frequency because each such pair forms a valid quadruplet.
        for(int i = 0; i < nums3.size(); i++)
        {
            for(int j = 0; j < nums4.size(); j++)
            {
                int sum = (-1) * (nums3[i] + nums4[j]);
                if(mp[sum])
                {
                    cnt += mp[sum];
                }
            }
        }
        return cnt;
    }
};
