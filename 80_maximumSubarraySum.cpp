/*
	- You are given an array nums of length n and a positive integer k.
	- A subarray of nums is called good if the absolute difference between its first and last element is exactly k, in other words, the subarray nums[i..j] is good if |nums[i] - nums[j]| == k.
	- Return the maximum sum of a good subarray of nums. If there are no good subarrays, return 0.

	Example 1:

		Input: nums = [1,2,3,4,5,6], k = 1
		Output: 11
		Explanation: The absolute difference between the first and last element must be 1 for a good subarray. All the good subarrays are: [1,2], [2,3], [3,4], [4,5], and [5,6]. The maximum subarray sum is 11 for the subarray [5,6].
	
	Example 2:
		Input: nums = [-1,3,2,4,5], k = 3
		Output: 11
		Explanation: The absolute difference between the first and last element must be 3 for a good subarray. All the good subarrays are: [-1,3,2], and [2,4,5]. The maximum subarray sum is 11 for the subarray [2,4,5].

*/


#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{

public:
	long long maximumSubarraySum(vector<int>& nums, int k)
	{
		int max = INT_MIN;
		int sum = 0;
		int start = 0;
		int end = 0;
		for(start = 0;start<nums.size(); start++)
    	{
    		for(end = start; end<nums.size(); end++)
    		{
    			sum = 0;
    			for (int i = start; i<=end; i++)
    			{
    				sum = sum + nums[i];
    				if(abs(nums[start] - nums[end]) == k)
    				{
    					if(sum>max)
    					{
    						max = sum;
    					}
    				}
    			}
    		}
    	}
     	return max;   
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

    // Helper for debugging: pass by const reference to avoid copying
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
    vector<int> new_arr = {-1,3,2,4,5};
    int k = 3;

    Solution S1;
    long long int ret = S1.maximumSubarraySum(new_arr, k);

    //S1.print_subarray(new_arr);
    
    cout << "Output is = " << ret << endl;
    return 0;
}