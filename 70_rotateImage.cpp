/*
	- You are given an n x n 2D matrix representing an image, rotate the image by 90 degrees (clockwise).
	- You have to rotate the image in-place, which means you have to modify the input 2D matrix directly. DO NOT allocate another 2D matrix and do the rotation.
	
	Example 1:
		Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
		Output: [[7,4,1],[8,5,2],[9,6,3]]
	
	Example 2:
		Input: matrix = [[5,1,9,11],[2,4,8,10],[13,3,6,7],[15,14,12,16]]
		Output: [[15,13,2,5],[14,3,4,1],[12,6,8,9],[16,7,10,11]]
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
	public:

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

		void rotate(vector<vector<int>>& matrix)
		{
        	int n = matrix.size();
		    // Step 1: transpose (swap across the main diagonal)
		    for (int i = 0; i < n; i++)
		    {
		        for (int j = i + 1; j < n; j++)
		        {
		            swap(matrix[i][j], matrix[j][i]);
		        }
		    }

		    // Step 2: reverse every row
		    for (int i = 0; i < n; i++)
		    {
		        reverse(matrix[i].begin(), matrix[i].end());
		    }
    	}
};

int main()
{
	Solution S1;

	vector<vector<int>> matrix = { { 5,1,9,11}, {2,4,8,10}, {13,3,6,7}, {15,14,12,16} };
	
	cout <<"Original is = "<< endl;
	S1.print(matrix);


	S1.rotate(matrix);
	cout <<"Output is = "<<endl;

	S1.print(matrix);
	
    return 0;
}