// Question Link:- https://leetcode.com/problems/squares-of-a-sorted-array/

// Best and Optimised Approach:-
// Time Complexity:- O(n)
// Space Complexity:- O(n)

// Approach 1:-
// 1. Split the sorted input into two sorted groups. Negative values are stored in increasing order, so their squares are in decreasing order; positives already have squares in increasing order.
// Time Complexity: O(n), including splitting, reversing, and merging the groups.
// Space Complexity: O(n) for the negative and positive square vectors.
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> negatives;
        vector<int> positives;
        int i = 0;
        int j = 0;
        while(i < nums.size()){
            if(nums[i] < 0){
                negatives.push_back(nums[i] * nums[i]);
            } else {
                positives.push_back((nums[i] * nums[i]));
            }
            i++;
        }
        std::reverse(negatives.begin(), negatives.end());
        i = 0;
        int k = 0;
        while((i < negatives.size()) && (j < positives.size())) {
            if(negatives[i] < positives[j]) {
                nums[k] = negatives[i];
                i++;
            } else{
                nums[k] = positives[j];
                j++;
            }
            k++;
        }
        while(i < negatives.size()) {
            nums[k] = negatives[i];
            i++;
            k++;
        }
        while(j < positives.size()){
            nums[k] = positives[j];
            j++;
            k++;
        }
        return nums;
    }
};

// Approach 2:-
// 1. Split the sorted input into two sorted groups i.e. Negative values and Positive values. 
// 2. Check the above two groups and compare the absolute values of the negative and positive values.
// 3. Append the smaller square to the result vector.
// Time Complexity: O(n), including splitting and merging the two groups.
// Space Complexity: O(n) for the two groups and the returned result vector.
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        // Split the sorted input into two sorted groups. Negative values are
        // stored in increasing order, so their squares are in decreasing
        // order; positives already have squares in increasing order.
        vector<int> negatives;
        vector<int> positives;
        vector<int> squares;
        int i = 0;
        int j = 0;
        while(i < nums.size()){
            if(nums[i] < 0){
                negatives.push_back(nums[i]);
            } else {
                positives.push_back(nums[i]);
            }
            i++;
        }

        // Start at the negative closest to zero (largest square candidate on
        // that side) and at the smallest non-negative value. Merge the two
        // sides by comparing absolute values, appending the smaller square.
        // The cast makes an empty negative group produce index -1 safely.
        i = static_cast<int>(negatives.size()) - 1;
        while((i >= 0) && (j < positives.size())) {
            if(std::abs(negatives[i]) < positives[j]){
                squares.push_back(((negatives[i]) * (negatives[i])));
                i--;
            }
            else{
                squares.push_back(((positives[j]) * (positives[j])));
                j++;
            }
        }

        // One side may still contain values after the other is exhausted.
        // Append those remaining squares in their already sorted order.
        while(i >= 0){
            squares.push_back(((negatives[i]) * (negatives[i])));
            i--;
        }
        while(j < positives.size()){
            squares.push_back(((positives[j]) * (positives[j])));
            j++;
        }
        return squares;
    }
};
