#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int trap(vector<int> &height)

{

    int left = 0;
    int right = height.size() - 1;

    int maxLeft = 0;
    int maxRight = 0;

    int sum = 0;

    while (left < right)
    {
        if (height[left]<height[right])
        {
            maxLeft=max(maxLeft,height[left]);
            sum+=maxleft-height[left];
            left++;

        }

        else
        {
            maxRight=max(maxRight, height[right]);
            sum+=maxRight-height[right];
            right--;
        }
        
        // sum += min(maxLeft - maxRight) - height[i];
    }

    return sum;
}