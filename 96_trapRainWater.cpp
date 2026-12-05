/*
	- Given n non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.

	Example 1:
		Input: height = [0,1,0,2,1,0,1,3,2,1,2,1]
		Output: 6
		Explanation: The above elevation map (black section) is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. In this case, 6 units of rain water (blue section) are being trapped.
	
	Example 2:
		Input: height = [4,2,0,3,2,5]
		Output: 9
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:
		int trap(vector<int>& height)
		{
        	return 0;
    	}

		void print(const vector<vector<int>>& matrix)
		{
			int i = 0, j = 0;

			for(i = 0;i<matrix.size();i++)
			{
				for(j = 0;j<matrix.size(); j++)
				{
					cout <<matrix[i][j] <<" ";
				}
				cout <<endl;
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
    vector<int> nums = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    Solution S1;

    int ret_arr = S1.trap(nums);
    
    cout << "Output is = "<< ret <<endl;
    return 0;
}