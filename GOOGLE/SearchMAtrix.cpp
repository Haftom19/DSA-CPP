#include<iostream>
#include<vector>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) 
{

    if (matrix.empty() || matrix[0].empty()) // Check if the matrix is empty or if the first row is empty to avoid accessing invalid indices
    {
        return false; // Return false if the matrix is empty or if the first row is empty, as there are no elements to search through
    }
    
    int m=matrix.size();
    int n=matrix[0].size();


    int left=0;
    int right=m*n-1;

    while(left<=right)
    {
        int mid=left+(right-left)/2;
        int midValue=matrix[mid/n][mid%n]; // Calculate the value at the middle index using row and column indices

        if(midValue==target)
        {
            return true; // Target found in the matrix
        }
        else if(midValue<target)
        {
            left=mid+1; // Move the left pointer to search in the right half of the matrix
        }
        else
        {
            right=mid-1; // Move the right pointer to search in the left half of the matrix
        }
    }

    return false; // Target not found in the matrix
    
}

int main()
{
    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 60}
    };

    int target = 3;

    bool found = searchMatrix(matrix, target);

    if (found)
    {
        cout << "Target " << target << " found in the matrix." << endl;
    }
    else
    {
        cout << "Target " << target << " not found in the matrix." << endl;
    }

    return 0;
}