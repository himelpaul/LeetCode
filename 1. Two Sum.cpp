#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums = {2, 7, 11, 15}; // Example input
    int target = 9;
    
    for (int i = 0; i < nums.size(); i++) // Outer loop for the first number
    {
        for (int j = i + 1; j < nums.size(); j++) // Inner loop for the second number
        {
            if (nums[i] + nums[j] == target) // Check if the sum match the target
            {
                cout << "Indices: " << i << ", " << j << endl; // return the indexes
                return 0;
            }
        }
    }

    cout << "No solution found" << endl; // If no solution is found
    return 0;
}

/*
leetCode Problem 1: Two Sum
For LeetCode Submission ---

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(nums[i] + nums[j] == target){
                    return {i, j};
                }
            }
        }
        return {};
    }
};

*/