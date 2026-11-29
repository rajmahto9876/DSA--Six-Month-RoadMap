/*
	- Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.
	- A subarray is a contiguous non-empty sequence of elements within an array.

	Example 1:
		Input: nums = [1,1,1], k = 2
		Output: 2
	
	Example 2:
		Input: nums = [1, 2, 3], k = 3
		Output: 2
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
	public:
		int subarraySum(vector<int>& nums, int target)
		{
			int sum = 0;
			int count = 0;

			for (size_t i = 0; i < nums.size(); i++)
		    {
		    	sum = 0;
		        for (size_t j = i; j < nums.size(); j++)
		        {
		            sum += nums[j];          // add first, then check
		            if (sum == target)
		            {
		                count++;
		            }
		        }
    		}
			return count;
   		}
};

int main()
{
	Solution S1;
	int k = 2;
	vector <int> nums = { 1, 1, 1 };
	
	int ret = S1.subarraySum(nums, k);
	cout <<"Output is = "<< ret <<endl;
	
    return 0;
}