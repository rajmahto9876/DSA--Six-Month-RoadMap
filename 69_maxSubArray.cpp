/*
	Given an integer array nums, find the subarray with the largest sum, and return its sum.
	
	Example 1:
		Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
		Output: 6
		Explanation: The subarray [4,-1,2,1] has the largest sum 6.
	
	Example 2:
		Input: nums = [1]
		Output: 1
		Explanation: The subarray [1] has the largest sum 1.
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:

		int find_max(int a, int b)
		{
			return (a>b)? a: b;
		}

		int maxSubArray(vector<int>& nums)
		{
        	int i = 0, j = 0, sum = 0;
        	int max = INT_MIN;
        	for(i = 0; i <nums.size(); i++)
        	{
        		sum = nums[i];
        		for(j = i + 1; j<nums.size();j++)
        		{
        			sum = sum + nums[j];
        			max = find_max(sum, max);
        		}
        	}
        	return max;
    	}	
};

int main()
{
	Solution S1;
	vector <int> nums = { -2,1,-3,4,-1,2,1,-5,4 };
	
	int ret = S1.maxSubArray(nums);
	cout <<"Output is = "<< ret <<endl;
	
    return 0;
}