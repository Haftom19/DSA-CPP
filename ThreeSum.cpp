#include <vector>
using namespace std;

// Input: nums = [-1, 0, 1, 2, -1, -4]
// Output: [[-1, -1, 2], [-1, 0, 1]]

vector<vector> < int >> threeSum(vector<int> &nums)
{

    vector<vector<int>> result;

    sort(nums.begin(), nums.end());

    for (int i = 0; i < nums.size() - 2; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1])
        {
            continue; // Skip duplicate elements
        }

        int left = i + 1; // Left pointer
        int right = nums.size() - 1; // Right pointer

        while (left < right)
        {
            int sum = nums[i] + nums[left] + nums[right];

            if (sum == 0)
            {
                result.push_back({nums[i], nums[left], nums[right]}); // Add the triplet to the result

                // Move left and right pointers to skip duplicates
                while (left < right && nums[left] == nums[left + 1])
                {
                    left++;
                }
                while (left < right && nums[right] == nums[right - 1])
                {
                    right--;
                }

                left++;
                right--;
            }
            else if (sum < 0)
            {
                left++; // Move left pointer to increase the sum
            }
            else
            {
                right--; // Move right pointer to decrease the sum
            }
        }
    }

    return result;
}
