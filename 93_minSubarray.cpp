/*
	- Given an array of positive integers nums, remove the smallest subarray (possibly empty) such that the sum of the remaining elements is divisible by p. It is not allowed to remove the whole array.
	- Return the length of the smallest subarray that you need to remove, or -1 if it's impossible.
	- A subarray is defined as a contiguous block of elements in the array.

	Example 1:
		Input: nums = [3,1,4,2], p = 6
		Output: 1
		Explanation: The sum of the elements in nums is 10, which is not divisible by 6. We can remove the subarray [4], and the sum of the remaining elements is 6, which is divisible by 6.

	Example 2:
		Input: nums = [6,3,5,2], p = 9
		Output: 2
		Explanation: We cannot remove a single element to get a sum divisible by 9. The best way is to remove the subarray [5,2], leaving us with [6,3] with sum 9.

*/
#include <iostream>
#include <vector>
#include <climits>

using namespace std;


class Solution
{
	public:
		int minSubarray(vector<int>& nums, int p)
		{
			int sum = 0;
			for(int i = 0;i<nums.size(); i++)
			{
				sum = sum + nums[i];
			}

			if(sum%p == 0)
			{
				cout <<"No Element Removal Needed " <<endl;
				return 0;
			}

			int n = nums.size();
			int smallest = n;

		    for (int start = 0; start < n; start++)
		    {
		        long long temp = 0;
		        for (int end = start; end < n; end++)
		        {
		            temp += nums[end];
		            if ((sum - temp) % p == 0)
		                smallest = min(smallest, end - start + 1);
		        }
		    }
		    return (smallest < n) ? smallest : -1;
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
    vector<int> nums = {6, 3, 5, 2};
	int p = 9;
    Solution S1;

    int ret = S1.minSubarray(nums, p);
    
    cout << "Output is = "<< ret <<endl;

    return 0;
}