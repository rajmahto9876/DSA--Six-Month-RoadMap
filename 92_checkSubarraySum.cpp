/*
    - Given an integer array nums and an integer k, return true if nums has a good subarray or false otherwise.
    - A good subarray is a subarray where:
        its length is at least two, and
        the sum of the elements of the subarray is a multiple of k.
    
    - Note that:
        A subarray is a contiguous part of the array.
        An integer x is a multiple of k if there exists an integer n such that x = n * k. 0 is always a multiple of k.
     
    Example 1:
        Input: nums = [23,2,4,6,7], k = 6
        Output: true
        Explanation: [2, 4] is a continuous subarray of size 2 whose elements sum up to 6.
    
    Example 2:
        Input: nums = [23,2,6,4,7], k = 6
        Output: true
        Explanation: [23, 2, 6, 4, 7] is an continuous subarray of size 5 whose elements sum up to 42.
        42 is a multiple of 6 because 42 = 7 * 6 and 7 is an integer.

    Example 3:
        Input: nums = [23,2,6,4,7], k = 13
        Output: false
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

class Solution
{
	public:
        bool checkSubarraySum(vector<int>& nums, int k)
        {
            int n = nums.size();

            for (int start = 0; start < n; start++)
            {
                long long sum = nums[start];
                for (int end = start + 1; end < n; end++)   // length >= 2
                {
                    sum += nums[end];
                    if (sum % k == 0)
                    {
                        return true;
                    }
                }
            }
            return false;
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
    vector<int> nums = { 23, 2, 6, 4, 7 };
    int k = 13;

    Solution S1;

    int ret = S1.checkSubarraySum(nums, k);
    
    cout << "Output is = "<< ret <<endl;

    return 0;
}