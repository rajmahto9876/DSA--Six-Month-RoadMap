/*
	- You are given a 0-indexed integer array nums of size n.
	- Define two arrays leftSum and rightSum where:

	- leftSum[i] is the sum of elements to the left of the index i in the array nums. If there is no such element, leftSum[i] = 0.
	rightSum[i] is the sum of elements to the right of the index i in the array nums. If there is no such element, rightSum[i] = 0.
	Return an integer array answer of size n where answer[i] = |leftSum[i] - rightSum[i]|.

	Example 1:
		Input: nums = [10,4,8,3]
		Output: [15,1,11,22]
		Explanation: The array leftSum is [0,10,14,22] and the array rightSum is [15,11,3,0].
		The array answer is [|0 - 15|,|10 - 11|,|14 - 3|,|22 - 0|] = [15,1,11,22].
	
	Example 2:
		Input: nums = [1]
		Output: [0]
		Explanation: The array leftSum is [0] and the array rightSum is [0].
		The array answer is [|0 - 0|] = [0].
*/


#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{

public:
	vector<int> leftRightDifference(const vector<int>& nums)
	{
		vector <int> left_arr;
		vector <int> right_arr;
		vector <int> result;
		int sum = 0, temp = 0, sub = 0;

		for(int i = 0;i<nums.size();i++)
		{
			left_arr.push_back(sum);
			sum = sum + nums[i];
		}

    	for(int i = 0;i<nums.size();i++)
    	{
    		sub = sub + nums[i];
    		temp = sum - sub;
    		right_arr.push_back(temp);
    	}

    	for(int i = 0;i<nums.size();i++)
    	{
    		result.push_back(abs(left_arr[i] - right_arr[i]));
    	}

    	return result;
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
    vector<int> new_arr = { 10, 4, 8, 3 };
    Solution S1;
    vector<int> ret_arr = S1.leftRightDifference(new_arr);
    
    cout << "Output is = "<< endl;
    S1.print(ret_arr);

    return 0;
}