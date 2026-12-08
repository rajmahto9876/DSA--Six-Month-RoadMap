/*
    Given an integer array nums sorted in non-decreasing order, return an array of the squares of each number sorted in non-decreasing order.

    Example 1:
        Input: nums = [-4,-1,0,3,10]
        Output: [0,1,9,16,100]
        Explanation: After squaring, the array becomes [16,1,0,9,100].
        After sorting, it becomes [0,1,9,16,100].
    
    Example 2:
        Input: nums = [-7,-3,2,3,11]
        Output: [4,9,9,49,121]
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
    public:
        void sort_arr(vector <int> &nums)
        {
            int i = 0, j = 0;
            int temp = 0;
            for(i = 0; i<nums.size(); i++)
            {
                for(j = 0; j<nums.size()-i-1; j++)
                {
                    if(nums[j]> nums[j + 1])
                    {
                        temp = nums[j];
                        nums[j] =  nums[j+1];
                        nums[j+1] = temp;
                    }
                }
            }
        }

        vector<int> sortedSquares(vector<int>& nums)
        {
            int n = nums.size();
            vector <int> new_arr(n, 0);

            for(int i = 0; i<nums.size(); i++)
            {
                new_arr[i] = nums[i] * nums[i];
            }

            //sort_arr(new_arr);
            sort(new_arr.begin(), new_arr.end());
            return new_arr;
        }

        void print(const vector<int>& nums)
        {
            for (size_t i = 0; i < nums.size(); i++)
            {
                cout << nums[i] << ' ';
            }
            cout << endl;
        }
};

int main()
{
    Solution S1;
    vector<int> nums = {-4, -1, 0, 3, 10};
    vector<int> ret_arr = S1.sortedSquares(nums);

    cout << "Output is = " << endl;

    S1.print(ret_arr);

    return 0;
}