/*
    - You are given an array nums with n objects colored red, white, or blue, sort them in-place so that objects of the same color are adjacent, with the colors in the order red, white, and blue.
    - We will use the integers 0, 1, and 2 to represent the color red, white, and blue, respectively.
    - You must solve this problem without using the library's sort function.

    Example 1:
        Input: nums = [2,0,2,1,1,0]
        Output: [0,0,1,1,2,2]
        Explanation:

            The array has two 0s, two 1s, and two 2s. Sorting them in-place places all 0s first, then all 1s, then all 2s.

    Example 2:
        Input: nums = [2,0,1]
        Output: [0,1,2]
        Explanation:
            The array has one each of 0, 1, and 2, arranged in-place in the order 0, 1, 2.
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
    public:
        void sortColors(vector<int>& nums)
        {
            int low = 0;                  // next position for a 0
            int mid = 0;                  // current element
            int high = nums.size() - 1;   // next position for a 2

            print(nums);
            while (mid <= high)
            {
                if (nums[mid] == 0)
                {
                    swap(nums[low], nums[mid]);
                    low++;
                    mid++;
                }
                else if (nums[mid] == 1)
                {
                    mid++;
                }
                else // nums[mid] == 2
                {
                    swap(nums[mid], nums[high]);
                    high--;       // don't advance mid: the swapped-in value is unchecked
                }
            }
            print(nums);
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
    vector<int> nums = {2, 0, 2, 1, 1, 0};

    S1.sortColors(nums);
    cout << "Output is = "<<endl;

    return 0;
}