/*
    - You are given an integer array nums of length n and an integer target.
    - Find three integers at distinct indices in nums such that the sum is closest to target.
    - Return the sum of the three integers.
    - You may assume that each input would have exactly one solution.

    Example 1:
        Input: nums = [-1,2,1,-4], target = 1
        Output: 2
        Explanation: The sum that is closest to the target is 2. (-1 + 2 + 1 = 2).
    
    Example 2:
        Input: nums = [0,0,0], target = 1
        Output: 0
        Explanation: The sum that is closest to the target is 0. (0 + 0 + 0 = 0).
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>

using namespace std;

class Solution
{
    public:
        int threeSumClosest(vector<int>& nums, int target)
        {
            sort(nums.begin(), nums.end());

            int n = nums.size();
            int closest = nums[0] + nums[1] + nums[2];

            for (int i = 0; i < n - 2; i++)
            {
                int left = i + 1;
                int right = n - 1;

                while (left < right)
                {
                    int sum = nums[i] + nums[left] + nums[right];

                    if (abs(sum - target) < abs(closest - target))
                    {
                        closest = sum;
                    }

                    if (sum == target)
                    {
                        return sum;             // can't get closer than exact
                    }
                    else if (sum < target)
                    {
                        left++;                 // need a bigger sum
                    }
                    else
                    {
                        right--;                // need a smaller sum
                    }
                }
            }

            return closest;
        }

        void print(const vector<int>& nums)
        {
            for (size_t i = 0; i < nums.size(); i++)
            {
                cout << nums[i] << " ";
            }
            cout << endl;
        }
};

int main()
{
    Solution S1;
    vector<int> nums = {-1, 2, 1, -4};
    int target = 1;

    int ret = S1.threeSumClosest(nums, target);
    cout << "Output is = " << ret << endl;          // 2

    vector<int> nums2 = {0, 0, 0};
    cout << "Output is = " << S1.threeSumClosest(nums2, 1) << endl;   // 0

    return 0;
}