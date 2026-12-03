/*
    - You are given an integer array nums of even length n and an integer limit. In one move, you can replace any integer from nums with another integer between 1 and limit, inclusive.

    - The array nums is complementary if for all indices i (0-indexed), nums[i] + nums[n - 1 - i] equals the same number. For example, the array [1,2,3,4] is complementary because for all indices i, nums[i] + nums[n - 1 - i] = 5.

    - Return the minimum number of moves required to make nums complementary.

    Example 1:
        Input: nums = [1,2,4,3], limit = 4
        Output: 1
        Explanation: In 1 move, you can change nums to [1,2,2,3] (underlined elements are changed).
        nums[0] + nums[3] = 1 + 3 = 4.
        nums[1] + nums[2] = 2 + 2 = 4.
        nums[2] + nums[1] = 2 + 2 = 4.
        nums[3] + nums[0] = 3 + 1 = 4.
        Therefore, nums[i] + nums[n-1-i] = 4 for every i, so nums is complementary.
        
    Example 2:
        Input: nums = [1,2,2,1], limit = 2
        Output: 2
        Explanation: In 2 moves, you can change nums to [2,2,2,2]. You cannot change any number to 3 since 3 > limit.
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

class Solution
{
	public:
        int minMoves(vector<int>& nums, int limit)
        {
            int n = nums.size();
            vector<int> diff(2 * limit + 2, 0);

            for (int i = 0; i < n / 2; i++)
            {
                int a = nums[i];
                int b = nums[n - 1 - i];

                int low  = min(a, b) + 1;
                int high = max(a, b) + limit;
                int sum  = a + b;

                // 2 moves everywhere
                diff[2]             += 2;
                diff[2 * limit + 1] -= 2;

                // 1 move in [low, high]
                diff[low]      -= 1;
                diff[high + 1] += 1;

                // 0 moves at sum
                diff[sum]     -= 1;
                diff[sum + 1] += 1;
            }

            int moves = 0;
            int best = INT_MAX;

            for (int t = 2; t <= 2 * limit; t++)
            {
                moves += diff[t];
                best = min(best, moves);
            }

            return best;
        }

        void print_subarray(const vector <int>& nums)
        {
        	int start = 0;
        	int end = 0;

        	for(start = 0;start<nums.size(); start++)
        	{
        		for(end = start;end<nums.size();end++)
        		{
        			for (int i = start; i<=end; i++)
        			{
        				cout << nums[i] <<" ";
        			}
        			cout << endl;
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
};

int main()
{
    vector<int> nums = { 1,2,2,1 };
    int limit = 2;

    Solution S1;

    int ret = S1.minMoves(nums, limit);
    
    cout << "Output is = "<< ret <<endl;

    return 0;
}