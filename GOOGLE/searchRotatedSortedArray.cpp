#include <iostream>
#include <vector>

using namespace std;

int search(vector<int> &nums, int target)

{

    int left = 0;
    int right = nums.size() - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)  // If the middle element is the target, return its index
        {
            return mid;
        }

        // Check if the left half is sorted
        if (nums[left] <= nums[mid])
        {
            if (nums[left] <= target && target < nums[mid])// Check if the target is in the sorted left half
            {
                right = mid - 1; // Move the right pointer to mid - 1 to search in the left half
            }
            else
            {
                left = mid + 1; // Move the left pointer to mid + 1 to search in the right half
            }
        }

        // If the left half is not sorted, then the right half must be sorted
        else
        {

            if (nums[mid] < target && target <= nums[right]) // Check if the target is in the sorted right half
            {
                left = mid + 1; // Move the left pointer to mid + 1 to search in the right half
            }
            else
            {
                right = mid - 1; // Move the right pointer to mid - 1 to search in the left half
            }
        }
    }

    return -1; // Return -1 if the target is not found in the array
}