/*
    Given an integer array nums, rotate the array to the right by k steps, where k is non-negative.

    Example 1:
        Input: nums = [1,2,3,4,5,6,7], k = 3
        Output: [5,6,7,1,2,3,4]
        Explanation:
        rotate 1 steps to the right: [7,1,2,3,4,5,6]
        rotate 2 steps to the right: [6,7,1,2,3,4,5]
        rotate 3 steps to the right: [5,6,7,1,2,3,4]
    
    Example 2:
        Input: nums = [-1,-100,3,99], k = 2
        Output: [3,99,-1,-100]
        Explanation: 
        rotate 1 steps to the right: [99,-1,-100,3]
        rotate 2 steps to the right: [3,99,-1,-100]

*/
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Solution
{
public:
    void rotate(vector<int>& nums, int start, int end)
    {
        int temp = 0;
        while(start<end)
        {
            temp = nums[start];
            nums[start] = nums[end];
            nums[end] = temp;
            start++;
            end--;
        }
    }

    void rotateByK(vector<int>& nums, int k)
    {
        int end = nums.size() - 1;
        rotate(nums, 0, end);
        print(nums);

        rotate(nums, 0, k - 1);
        print(nums);

        rotate(nums, k, end);
        print(nums);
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
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;

    cout <<"Original Array " <<endl;
    S1.print(nums);

    S1.rotateByK(nums, k);

    cout << "Modified Array" <<endl;
    S1.print(nums);
    
    return 0;
}