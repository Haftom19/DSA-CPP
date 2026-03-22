#include < iostream>
#include <vector>
using namespace std;

int searchPeak(vector<int> &nums)
{
    int left = 0;
    int right = nums.size() - 1;

    while (left < right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] < nums[mid + 1]) // If the middle element is less than the next element, then the peak must be in the right half of the array
        {
            left = mid + 1; // Move the left pointer to mid + 1 to search in the right half
        }
        else
        {
            right = mid; // Move the right pointer to mid to search in the left half, including mid as it could be a peak
        }
    }

    return left; // At the end of the loop, left will be pointing to the peak element
}