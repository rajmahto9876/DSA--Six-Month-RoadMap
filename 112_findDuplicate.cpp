/*
    - Given an array of integers nums containing n + 1 integers where each integer is in the range [1, n] inclusive.
    - There is only one repeated number in nums, return this repeated number.
    - You must solve the problem without modifying the array nums and using only constant extra space.

    Example 1:
        Input: nums = [1,3,4,2,2]
        Output: 2
    
    Example 2:
        Input: nums = [3,1,3,4,2]
        Output: 3
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
    public:
        int findDuplicate(vector<int>& nums)
        {
            // Phase 1: find the meeting point inside the cycle
            int slow = nums[0];
            int fast = nums[nums[0]];

            while (slow != fast)
            {
                slow = nums[slow];
                fast = nums[nums[fast]];
            }

            // Phase 2: find the cycle entrance (the duplicate)
            slow = 0;
            while (slow != fast)
            {
                slow = nums[slow];
                fast = nums[fast];
            }

            return slow;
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
    vector<int> nums = {1, 3, 4, 2, 2};

    int ret = S1.findDuplicate(nums);
    cout << "Output is = " << ret <<endl;

    return 0;
}