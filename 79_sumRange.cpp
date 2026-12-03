/*
	- Given an integer array nums, handle multiple queries of the following type:
	- Calculate the sum of the elements of nums between indices left and right inclusive where left <= right.
	Implement the NumArray class:

	- NumArray(int[] nums) Initializes the object with the integer array nums.
	int sumRange(int left, int right) Returns the sum of the elements of nums between indices left and right inclusive (i.e. nums[left] + nums[left + 1] + ... + nums[right]).

	Example 1:
		Input
		["NumArray", "sumRange", "sumRange", "sumRange"]
		[[[-2, 0, 3, -5, 2, -1]], [0, 2], [2, 5], [0, 5]]
		Output
		[null, 1, -1, -3]
*/

#include <iostream>
#include <vector>

using namespace std;

class NumArray
{
    vector<int> prefix;

public:
    NumArray(vector<int>& nums) : prefix(nums.size() + 1, 0)
    {
        for (int i = 0; i < (int)nums.size(); i++)
            prefix[i + 1] = prefix[i] + nums[i];
    }

    int sumRange(int left, int right)
    {
        return prefix[right + 1] - prefix[left];
    }

    // Helper for debugging: pass by const reference to avoid copying
    void print(const vector<int>& nums)
    {
        for (size_t i = 0; i < nums.size(); i++)
            cout << nums[i] << " ";
        cout << endl;
    }
};

int main()
{
    vector<int> new_arr = {4, 5, 0, -2, -3, 1};

    NumArray S1(new_arr);

    int left = 2;
    int right = 4;
    int ret = S1.sumRange(left, right);

    cout << "Output is = " << ret << endl;
    return 0;
}