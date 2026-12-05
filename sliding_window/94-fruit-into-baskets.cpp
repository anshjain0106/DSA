// Question Link:- https://leetcode.com/problems/fruit-into-baskets/

// Time Complexity: O(n) average; each fruit is added and removed at most
// once, with average O(1) hash-map operations.
// Space Complexity: O(1), because the window contains at most two fruit types
// after shrinking (with at most one extra type temporarily).

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int>map;
        int start = 0;
        int high = 0;
        int n = fruits.size();
        int res = 0;
        // The map stores the count of each fruit type in the current window;
        // a valid window can contain at most two distinct types.
        for(high = 0; high < n; high++) {
            map[fruits[high]]++;
            // If a third type enters, move the left edge until one type has
            // count zero and only two types remain.
            while(map.size() > 2){
                map[fruits[start]]--;
                if(map[fruits[start]] == 0){
                    map.erase(fruits[start]);
                }
                start++;
            }
            // Update the longest valid window found so far.
            res = max(res, high - start + 1);
        }
        return res;
    }
};
