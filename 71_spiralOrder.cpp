/*
	- Given an m x n matrix, return all elements of the matrix in spiral order.

	Example 1:
		Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
		Output: [1,2,3,6,9,8,7,4,5]

	Example 2:
		Input: matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]
		Output: [1,2,3,4,8,12,11,10,9,5,6,7]
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:
		vector <int> spiralOrder(vector<vector<int>>& matrix)
		{
			vector <int> result;
		    if (matrix.empty() || matrix[0].empty())
		    {
		        return result;
		    }

		    int top = 0, bottom = (int)matrix.size() - 1;
		    int left = 0, right = (int)matrix[0].size() - 1;

		    while (top <= bottom && left <= right)
		    {
		        // top row, left to right
		        for (int j = left; j <= right; j++)
		        {
		            result.push_back(matrix[top][j]);
		        }
		        top++;

		        // right column, top to bottom
		        for (int i = top; i <= bottom; i++)
		        {
		            result.push_back(matrix[i][right]);
		        }
		        right--;

		        // bottom row, right to left (only if a row remains)
		        if (top <= bottom)
		        {
		            for (int j = right; j >= left; j--)
		            {
		                result.push_back(matrix[bottom][j]);
		            }
		            bottom--;
		        }

		        // left column, bottom to top (only if a column remains)
		        if (left <= right)
		        {
		            for (int i = bottom; i >= top; i--)
		            {
		                result.push_back(matrix[i][left]);
		            }
		            left++;
		        }
		    }
		    return result;
    	}
};

int main()
{
	Solution S1;

	vector<vector<int>> matrix = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
	vector<int> new_matrix;

	cout <<"Original is = "<< endl;
	S1.print(matrix);

	new_matrix = S1.spiralOrder(matrix);

	cout <<"Output is = "<<endl;
	S1.print(new_matrix);
	
    return 0;
}