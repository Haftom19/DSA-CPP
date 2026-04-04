#include <iostream>
#include <vector>
using namespace std;

int findMin(vector<int> &nums)
{
    int left = 0;
    int right = nums.size() - 1;

    while (left < right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] > nums[right]) // If the middle element is greater than the rightmost element, then the minimum must be in the right half of the array
        {
            left = mid + 1; // Move the left pointer to mid + 1 to search in the right half
        }
        else
        {
            right = mid; // Move the right pointer to mid to search in the left half, including mid as it could be the minimum
        }
    }

    return nums[left]; // At the end of the loop, left will be pointing to the minimum element
}