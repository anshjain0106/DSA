// Question Link:- https://www.geeksforgeeks.org/problems/segregate-0s-and-1s5106/1

// Time Complexity: O(n), as each array element is examined once.
// Space Complexity: O(1), because the rearrangement is done in place.

class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
        // code here
        int n = arr.size();
        // `low` marks the next position where a zero belongs. `mid` scans
        // each element once from left to right.
        int low = 0;
        int mid = 0;

        // At each step, the portion before `low` contains only zeros, and
        // the portion from `low` up to (but not including) `mid` contains
        // only ones. The range from `mid` onward is still unprocessed.
        while(mid < n) {
            if(arr[mid] == 0) {
                // Put this zero at the end of the zero section. If `low` and
                // `mid` differ, the swap moves a one into the scanned section;
                // otherwise the zero swaps with itself. In either case both
                // pointers can advance.
                int temp = arr[low];
                arr[low] = arr[mid];
                arr[mid] = temp;
                low++;
                mid++;
            } else{
                // A one is already in the correct section, so only advance
                // the scanning pointer and leave it in place.
                mid++;
            }
        }
        // When the scan ends, every element has been processed: all zeros
        // are before all ones. The array is rearranged in place.
    }
};
