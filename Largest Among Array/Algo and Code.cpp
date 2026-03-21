Algorithm (Step-by-Step)
1.Create a variable largest and set it to nums[0]
2.Start a for loop from i = 1 to n - 1.
3.Inside the loop, check if nums[i] > largest.
4.If true, set largest = nums[i].
5.After the loop, return largest.

Alternative Approaches
Sorting: $O(n \log n)$ time. Too slow for this specific requirement.Built-in Functions:
Using *max_element(nums.begin(), nums.end()) in C++. (Same complexity, just cleaner syntax).

ommon Mistakes
Initializing the max variable to 0 instead of the first element (fails for negative arrays).

Edge Cases
Array with one element.
Array with all identical elements.
Array with very large positive or negative integers.

Complexity Analysis
Time Complexity:
$O(n)$ where $n$ is the number of elements in the array
Space Complexity:
$O(1)$ as no extra data structures are used.

Implementation
C++
int largestElement(vector<int>& nums) {
    int n = nums.size();
    int largest = nums[0];
    for (int i = 1; i < n; i++) {
        if (nums[i] > largest) {
            largest = nums[i];
        }
    }
    return largest;
}
