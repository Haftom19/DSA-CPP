#include <iostream>
#include <vector>

double findMaxAverage(std::vector<int>&nums,int k)

{

   int n=nums.size(); //size of the input array
   
   //Step1: Build the initial window sum
   int windowSum=0;
    for(int i=0;i<k;i++)
    {
         windowSum+=nums[i];
    }

//Step2 :Intialize maxSum with windowSum
    `int maxSum=windowSum;

//Step3: Slide the window across the array
    for(int i=k;i<n;i++)
    {
        windowSum+=nums[i]-nums[i-k]; //Add the new element and remove the element going out of the window
        maxSum=std::max(maxSum,windowSum); //Update maxSum if the current windowSum is greater
    }
    
    //Step4: Calculate and return the maximum average
    return static_cast<double>(maxSum)/k;

}

//static_cast is used to convert maxSum to double to ensure floating-point division

/*The diff between static_cast and dynamic_cast is that static_cast is used for 
compile-time type conversions between related types, while dynamic_cast is used for 
safe runtime type conversions in polymorphic class hierarchies, primarily for downcasting 
pointers or references to derived classes.*/ 