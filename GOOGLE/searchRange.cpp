#include <iostream>
#include <vector>
using namespace std;

vector<int> searchRange(vector<int>& nums, int target) 
{
    vector<int> result(2, -1); // Initialize result vector with -1 for both start and end indices
    int left = 0;
    int right = nums.size() - 1;

    // Find the starting index of the target
    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)
        {
            result[0] = mid; // Update the starting index when target is found
            right = mid - 1; // Continue searching in the left half to find the first occurrence
        }
        else if (nums[mid] < target)
        {
            left = mid + 1; // Move the left pointer to search in the right half
        }
        else
        {
            right = mid - 1; // Move the right pointer to search in the left half
        }
    }

    left = 0;
    right = nums.size() - 1;

    // Find the ending index of the target
    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)
        {
            result[1] = mid; // Update the ending index when target is found
            left = mid + 1; // Continue searching in the right half to find the last occurrence
        }
        else if (nums[mid] < target)
        {
            left = mid + 1; // Move the left pointer to search in the right half
        }
        else
        {
            right = mid - 1; // Move the right pointer to search in the left half
        }
    }

    return result; // Return the vector containing the starting and ending indices of the target
}