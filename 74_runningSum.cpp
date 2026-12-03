/*
	- Given an array nums. We define a running sum of an array as runningSum[i] = sum(nums[0]…nums[i]).
	- Return the running sum of nums.

	Example 1:
		Input: nums = [1,2,3,4]
		Output: [1,3,6,10]
		Explanation: Running sum is obtained as follows: [1, 1+2, 1+2+3, 1+2+3+4].
	
	Example 2:
		Input: nums = [1,1,1,1,1]
		Output: [1,2,3,4,5]
		Explanation: Running sum is obtained as follows: [1, 1+1, 1+1+1, 1+1+1+1, 1+1+1+1+1].
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
	public:
		vector<int> runningSum(vector<int>& nums)
		{
        	vector <int> new_arr;
        	int sum = 0;

        	for(int i = 0; i<nums.size(); i++)
        	{
        		sum = sum + nums[i];
        		new_arr.push_back(sum);
        	}
        	return new_arr;
    	}

    	void print(const vector <int >nums)
    	{
    		for(int i =0; i<nums.size(); i++)
    		{
    			cout <<nums[i] <<" ";
    		}
    		cout <<endl;
    	}
};

int main()
{
	Solution S1;
	vector<int> nums = {1, 2, 3, 4};

	vector<int> new_nums = S1.runningSum(nums);

	S1.print(new_nums);
    return 0;
}