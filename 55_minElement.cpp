/*
	- You are given an integer array nums.
	- You replace each element in nums with the sum of its digits.
	- Return the minimum element in nums after all replacements.
	Example 1:
		Input: nums = [10,12,13,14]
		Output: 1
		Explanation:
			nums becomes [1, 3, 4, 5] after all replacements, with minimum element 1.

	Example 2:
		Input: nums = [1,2,3,4]
		Output: 1
		Explanation:
			nums becomes [1, 2, 3, 4] after all replacements, with minimum element 1.

	Example 3:
		Input: nums = [999,19,199]
		Output: 10
		Explanation:
		nums becomes [27, 10, 19] after all replacements, with minimum element 10.
*/


#include <iostream>
#include <climits>
#include <vector>

using namespace std;

class Solution
{
    public:

    	int getSum(int num)
    	{
    		int rem = 0;
    		int sum = 0;

    		while(num!=0)
    		{
    			rem = num%10;
    			sum = sum + rem;
    			num = num/10;
    		}
    		return sum;
    	}

    	int find_min(vector <int> &nums)
    	{
    		int min = INT_MAX;

    		for(int i = 0;i<nums.size(); i++)
    		{
    			if(nums[i]<min)
    			{
    				min = nums[i];
    			}
    		}
    		return min;
    	}

    	int minElement(vector<int>& nums)
    	{
    		int n = nums.size();
    		vector<int> new_arr;

    		for(int i = 0;i<n; i++)
    		{
    			new_arr.push_back(getSum(nums[i]));
    		}
        	return find_min(new_arr);
    	}
};

int main()
{
    Solution S1;
 	vector< int > num = { 999, 19, 199};
    int result = S1.minElement(num);
    
  	cout <<"Output is = " << result <<endl;

    return 0;
}