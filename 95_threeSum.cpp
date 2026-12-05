/*
	- Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.
	- Notice that the solution set must not contain duplicate triplets.

	Example 1:
		Input: nums = [-1,0,1,2,-1,-4]
		Output: [[-1,-1,2],[-1,0,1]]
		Explanation: 
		nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
		nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
		nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
		The distinct triplets are [-1,0,1] and [-1,-1,2].
		Notice that the order of the output and the order of the triplets does not matter.
	
	Example 2:
		Input: nums = [0,1,1]
		Output: []
		Explanation: The only possible triplet does not sum up to 0.
	
	Example 3:
		Input: nums = [0,0,0]
		Output: [[0,0,0]]
		Explanation: The only possible triplet sums up to 0.
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:
		vector<vector<int>> threeSum(vector<int>& nums)
		{
			vector<vector<int>> triplets;
	        sort(nums.begin(), nums.end());
	        int n = nums.size();

	        for (int i = 0; i < n - 2; i++)
	        {
	            if (nums[i] > 0)
	            {
	            	break;
	            }

	            if (i > 0 && nums[i] == nums[i - 1])
	            {
	            	continue;   // skip duplicate first
	            }

	            int left = i + 1, right = n - 1;
	            while (left < right)
	            {
	                int sum = nums[i] + nums[left] + nums[right];

	                if (sum < 0)
	                {
	                    left++;
	                }
	                else if (sum > 0)
	                {
	                    right--;
	                }
	                else
	                {
	                    triplets.push_back({nums[i], nums[left], nums[right]});
	                    left++;
	                    right--;

	                    while (left < right && nums[left] == nums[left - 1])
	                    {
	                    	left++;
	                    }

	                    while (left < right && nums[right] == nums[right + 1])
                    	{
                    		right--;
                    	}
	                }
	            }
	        }
	        return triplets;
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
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    Solution S1;

    vector< vector < int > > ret_arr = S1.countSubmatrices(nums);
    
    cout << "Output is = "<< endl;
    S1.print(ret_arr);

    return 0;
}