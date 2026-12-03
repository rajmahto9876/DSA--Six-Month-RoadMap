/*
	- Given an integer array nums and an integer k, return the number of non-empty subarrays that have a sum divisible by k.
	- A subarray is a contiguous part of an array.

	Example 1:
		Input: nums = [4,5,0,-2,-3,1], k = 5
		Output: 7
		Explanation: There are 7 subarrays with a sum divisible by k = 5:
		[4, 5, 0, -2, -3, 1], [5], [5, 0], [5, 0, -2, -3], [0], [0, -2, -3], [-2, -3]
	
	Example 2:
		Input: nums = [5], k = 9
		Output: 0
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:
		int subarraysDivByK(vector<int>& nums, int target) 
		{
        	int i = 0, j = 0;
        	int sum = 0;
        	int count = 0;

        	for(i = 0;i<nums.size();i++)
        	{
        		sum = 0;
        		for(j = i ;j <nums.size();j++)
        		{
        			sum = sum + nums[j];
        			if(sum%target == 0)
        			{
        				count++;
        			}
        		}
        	}
        	return count;
    	}

		void print(const vector <int >nums)
    	{
    		for(int i =0; i<nums.size(); i++)
    		{
    			cout << nums[i] <<" ";
    		}
    		cout <<endl;
    	}
};

int main()
{
	Solution S1;
	int ret = 0;
	int target = 5;

	vector <int> new_arr = {4, 5, 0, -2,-3, 1};

	ret = S1.subarraysDivByK(new_arr, target);

	cout <<"Output  is = " <<ret <<endl;
    return 0;
}