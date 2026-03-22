#include <iostream>
using namespace std;

vector<int> twoSum(vector<int> &nums, int target)
{
    int n = nums.size();

    for (int i = 0; i < n; i++)
    {

        for (int j = i + 1; j < n; j++)
        {

            if (nums[i] + nums[j] == target)
            {
                return {i, j};
            }
        }
    }

    return {}; 
}

// Time complexity: O(n^2) where n is the number of elements in the input array
// Space complexity: O(1) as we are using only a constant amount of extra space for the output vector

//Hash map approach 
vector<int> twoSumHashMap(vector<int> &nums, int target)
{
    unordered_map<int, int> numMap; // Hash map to store number and its index

    for (int i = 0; i < nums.size(); i++)
    {
        int complement = target - nums[i]; // Calculate the complement

        if (numMap.find(complement) != numMap.end())
        {
            return {numMap[complement], i}; // Return indices of the two numbers
        }

        numMap[nums[i]] = i; // Store the current number and its index in the hash map
    }

    return {}; // Return an empty vector if no solution is found
}




