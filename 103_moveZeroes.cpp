/*
    - Given an integer array nums, move all 0's to the end of it while maintaining the relative order of the non-zero elements.
    - Note that you must do this in-place without making a copy of the array.

    Example 1:
        Input: nums = [0,1,0,3,12]
        Output: [1,3,12,0,0]

    Example 2:
        Input: nums = [0]
        Output: [0]


*/
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Solution
{
public:
    void moveZeroes(vector<int>& nums)
    {
        size_t left = 0;   // next position for a non-zero
        for (size_t right = 0; right < nums.size(); right++)
        {
            if (nums[right] != 0)
            {
                swap(nums[left], nums[right]);
                left++;
            }
        }
    }

    void print(const vector<int>& nums)
    {
        for (size_t i = 0; i < nums.size(); i++)
        {
            cout << nums[i] << " ";
        }
        cout << endl;
    }

    void print(const vector<vector<int>>& matrix)
    {
        for (const auto& row : matrix)
        {
            for (int x : row)
                cout << x << " ";
            cout << endl;
        }
    }
};

int main()
{
    Solution S1;
    vector<int> nums = {0, 1, 0, 3, 12};

    cout <<"Original Array " <<endl;
    S1.print(nums);

    S1.moveZeroes(nums);

    cout << "Modified Array" <<endl;
    S1.print(nums);
    
    return 0;
}