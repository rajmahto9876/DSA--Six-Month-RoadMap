/*
	- You are given an m x n integer matrix mat and an integer k. The matrix rows are 0-indexed.
	- The following process happens k times:

	- Even-indexed rows (0, 2, 4, ...) are cyclically shifted to the left.
		1->2->3 == 2->3->1
	- Odd-indexed rows (1, 3, 5, ...) are cyclically shifted to the right.
		1->2->3 == 3->1->2

*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
	public:
	void print(const vector<vector<int>>& nums)
	{
		int i = 0, j = 0;
		int total_rows = nums.size();

		for(i = 0; i<total_rows; i++)
		{
			for(j = 0; j<nums[i].size(); j++)
			{
				cout <<nums[i][j] <<" ";
			}
			cout <<endl;
		}
		cout <<endl;
	}

	void shift_left(vector<int>& nums)          // 1 2 3 -> 2 3 1
    {
        int n = nums.size();
        int temp = nums[0];
        for (int i = 0; i < n - 1; i++)
        {
            nums[i] = nums[i + 1];
        }
        nums[n - 1] = temp;
    }

	void shift_right(vector<int>& nums)         // 1 2 3 -> 3 1 2
    {
        int n = nums.size();
        int temp = nums[n - 1];
        for (int i = n - 1; i > 0; i--)
        {
        	nums[i] = nums[i - 1];
        }      // copy backward
        nums[0] = temp;
    }

	bool areSimilar(const vector<vector<int>>& mat, int k)
	{
		int i = 0, j = 0;
		int total_rows = mat.size();
		vector < vector <int> >new_mat(total_rows, vector<int>(mat[0].size()));
		
		for(i = 0; i<total_rows; i++)
		{
			for(j = 0; j<mat[i].size(); j++)
			{
				new_mat[i][j] = mat[i][j];
			}
		}

		k %= mat[0].size(); 	// full rotations change nothing
		for (int round = 0; round < k; round++)
        {
            for (int i = 0; i < mat.size(); i++)
            {
                if (i % 2 == 0)
                    shift_left(new_mat[i]);
                else
                    shift_right(new_mat[i]);
            }
        }
		

		cout <<"Original Matrix" <<endl;
		print(mat);
		cout <<"Transposed Matrix" <<endl;
		print(new_mat);

        return new_mat == mat;
    }
};

int main()
{
	Solution S1;
	vector<vector<int>> mat = {{ 1, 2, 1, 2}, {5, 5, 5, 5}, {6, 3, 6, 3} };
	int k = 2;

	int result = S1.areSimilar(mat, 2);

	cout <<"Count is = " << result <<endl;
	return 0;
}