/*
	- You are given a 0-indexed integer matrix grid and an integer k.
	- Return the number of submatrices that contain the top-left element of the 	grid, and have a sum less than or equal to k.

	- Example 1:
		Input: grid = [[7,6,3],[6,6,1]], k = 18
		Output: 4
		Explanation: There are only 4 submatrices, shown in the image above, that contain the top-left element of grid, and have a sum less than or equal to 18.

	- Example 2:
		Input: grid = [[7,2,9],[1,5,0],[2,6,6]], k = 20
		Output: 6
		Explanation: There are only 6 submatrices, shown in the image above, that contain the top-left element of grid, and have a sum less than or equal to 20.
*/
#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:
		int countSubmatrices(vector<vector<int>>& grid, int k)
		{
			int rows = grid.size();
	        int cols = grid[0].size();
	        vector<long long> colSum(cols, 0);
	        int count = 0;

	        for (int i = 0; i < rows; i++)
	        {
	            long long sum = 0;
	            for (int j = 0; j < cols; j++)
	            {
	                colSum[j] += grid[i][j];
	                sum += colSum[j];

	                if (sum <= k)
	                {
	                    count++;
	                }
	            }
	        }
	        return count;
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
    vector<vector<int>> grid = {{7, 6, 3}, {6, 6, 1}};
	int k = 18;
    
    Solution S1;
    int ret = S1.countSubmatrices(grid, k);
    
    cout << "Output is = "<< ret <<endl;

    return 0;
}