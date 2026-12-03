/*
   - You are given an m x n matrix grid of positive integers. Your task is to determine if it is possible to make either one horizontal or one vertical cut on the grid such that:

    - Each of the two resulting sections formed by the cut is non-empty.
    The sum of the elements in both sections is equal.
    Return true if such a partition exists; otherwise return false.

    Example 1:
        Input: grid = [[1,4],[2,3]]
        Output: true
        Explanation:
            A horizontal cut between row 0 and row 1 results in two non-empty sections, each with a sum of 5. Thus, the answer is true.

    Example 2:
        Input: grid = [[1,3],[2,4]]
        Output: false
        Explanation:
            No horizontal or vertical cut results in two non-empty sections with equal sums. Thus, the answer is false. 
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
        bool canPartitionGrid(vector<vector<int>>& grid)
        {
            int rows = grid.size();
            int cols = grid[0].size();

            long long total = 0;
            vector<long long> row_sum(rows, 0);
            vector<long long> col_sum(cols, 0);

            for (int r = 0; r < rows; r++)
            {
                for (int c = 0; c < cols; c++)
                {
                    row_sum[r] += grid[r][c];
                    col_sum[c] += grid[r][c];
                    total      += grid[r][c];
                }
            }

            if (total % 2 != 0)
            {
                return false;
            }

            long long half = total / 2;

            // Horizontal cut
            long long prefix = 0;
            for (int r = 0; r < rows - 1; r++)   // keep the bottom part non-empty
            {
                prefix += row_sum[r];
                if (prefix == half)
                {
                    return true;
                }
            }

            // Vertical cut
            prefix = 0;
            for (int c = 0; c < cols - 1; c++)   // keep the right part non-empty
            {
                prefix += col_sum[c];
                if (prefix == half)
                {
                    return true;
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
    vector<vector<int>> grid = { {1, 4}, {2, 3} };
    Solution S1;

    int ret = S1.canPartitionGrid(grid);
    
    cout << "Output is = "<< ret <<endl;

    return 0;
}