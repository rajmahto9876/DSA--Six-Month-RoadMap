/*
	- Given an integer array nums, return the greatest common divisor of the smallest number and largest number in nums.
	- The greatest common divisor of two numbers is the largest positive integer that evenly divides both numbers.

	Example 1:
		Input: nums = [2,5,6,9,10]
		Output: 2
		Explanation:
		The smallest number in nums is 2.
		The largest number in nums is 10.
		The greatest common divisor of 2 and 10 is 2.

	Example 2:
		Input: nums = [7,5,6,8,3]
		Output: 1
		Explanation:
		The smallest number in nums is 3.
		The largest number in nums is 8.
		The greatest common divisor of 3 and 8 is 1.
*/

#include <iostream>
#include <climits>
#include <algorithm>
#include <vector>

using namespace std;

class Solution
{
	public:
		int gcd(int a, int b)
		{
    		return b == 0 ? a : gcd(b, a % b);
    	}

		int find_min(const vector<int>& nums)
		{
			int min = INT_MAX;
			for(int i = 0;i<nums.size();i++)
			{
				if(min>nums[i])
				{
					min = nums[i];
				}
			}

			return min;
		}

		int find_max(const vector<int>& nums)
		{
			int max = INT_MIN;
			for(int i = 0;i<nums.size();i++)
			{
				if(max<nums[i])
				{
					max = nums[i];
				}
			}

			return max;
		}

		int findGCD(const vector<int>& nums)
		{
			int num_gcd = 0;

			int min_num = find_min(nums);
			int max_num = find_max(nums);

			cout <<"MIN = " <<min_num <<" MAX = " << max_num <<endl;
        	
			num_gcd = gcd(min_num, max_num);
        	return num_gcd;
    	}
};

int main()
{
	Solution S1;
	int ret = 0;
	vector <int> num = {2, 5, 6, 9, 10};

	ret = S1.findGCD(num);
	cout <<"Output is = "<< ret <<endl;
	
    return 0;
}