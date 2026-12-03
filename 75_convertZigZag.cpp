/*
	- The string "PAYPALISHIRING" is written in a zigzag pattern on a given number of rows like this: (you may want to display this pattern in a fixed font for better legibility)

		P   A   H   N
		A P L S I I G
		Y   I   R

	- mAnd then read line by line: "PAHNAPLSIIGYIR"
	- Write the code that will take a string and make this conversion given a number of rows:
	- string convert(string s, int numRows);

	Example 1:
		Input: s = "PAYPALISHIRING", numRows = 3
		Output: "PAHNAPLSIIGYIR"
		Explanation:
			P   A   H   N
			A P L S I I G
			Y   I   R
		
	Example 2:
		Input: s = "PAYPALISHIRING", numRows = 4
		Output: "PINALSIGYAHRPI"
		Explanation:
			P     I    N
			A   L S  I G
			Y A   H R
			P     I
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
		string convert(string s, int numRows)
		{
		    // One row (or more rows than characters): no zigzag happens
		    if (numRows == 1 || numRows >= (int)s.size())
		    {
		        return s;
		    }

		    vector<string> rows(numRows);
		    int row = 0;
		    int step = 1; // +1 = moving down, -1 = moving up

		    for (char c : s)
		    {
		        rows[row] += c;

		        if (row == 0)
		        {
		            step = 1;
		        }
		        else if (row == numRows - 1)
		        {
		            step = -1;
		        }

		        row += step;
		    }

		    string result;
		    for (const string& r : rows)
		        result += r;

		    return result;
		}

    	void print(const vector <int >nums)
    	{
    		for(int i =0; i<nums.size(); i++)
    		{
    			cout <<nums[i] <<" ";
    		}
    		cout <<endl;
    	}

    	void print(const strting str)
    	{
    		cout<< str <<endl;
    	}
};

int main()
{
	Solution S1;
	vector<int> nums = {1, 2, 3, 4};

	vector<int> new_nums = S1.runningSum(nums);

	S1.print(new_nums);
    return 0;
}