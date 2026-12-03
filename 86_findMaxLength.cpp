/*
    - Given a binary array nums, return the maximum length of a contiguous subarray with an equal number of 0 and 1.

    Example 1:
        Input: nums = [0,1]
        Output: 2
        Explanation: [0, 1] is the longest contiguous subarray with an equal number of 0 and 1.
    
    Example 2:
        Input: nums = [0,1,0]
        Output: 2
        Explanation: [0, 1] (or [1, 0]) is a longest contiguous subarray with equal number of 0 and 1.
    
    Example 3:
        Input: nums = [0,1,1,1,1,1,0,0,0]
        Output: 6
        Explanation: [1,1,1,0,0,0] is the longest contiguous subarray with equal number of 0 and 1.
*/


#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
        int findMaxLength(vector<int>& nums)
        {
            int n = nums.size();
            int max_len = 0;
            int balance = 0;

            for (int start = 0; start < n; start++)
            {
                balance = 0;
                for (int end = start; end < n; end++)
                {
                    balance += (nums[end] == 1) ? 1 : -1;

                    if (balance == 0)
                        max_len = max(max_len, end - start + 1);
                }
            }
            return max_len;        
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
    vector <int> nums = {0, 1, 1, 1, 1, 1, 0, 0, 0};
    Solution S1;
    int ret = S1.findMaxLength(nums);
    
    cout << "Output is = "<< ret <<endl;

    return 0;
}