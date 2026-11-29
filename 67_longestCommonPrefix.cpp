/*
	- Write a function to find the longest common prefix string amongst an array of strings.
	- If there is no common prefix, return an empty string "".

	Example 1:
		Input: strs = ["flower","flow","flight"]
		Output: "fl"
	
	Example 2:
		Input: strs = ["dog","racecar","car"]
		Output: ""
		Explanation: There is no common prefix among the input strings.
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
		string longestCommonPrefix(vector<string>& strs)
		{
			if (strs.empty())
			{
				return "";
			}

			for (size_t col = 0; col < strs[0].size(); col++)
			{
				char c = strs[0][col];

				for (size_t row = 1; row < strs.size(); row++)
				{
					// another string is too short, or its character differs
					if (col >= strs[row].size() || strs[row][col] != c)
					{
						return strs[0].substr(0, col);
					}
				}
			}

			// the whole first string is a prefix of every other string
			return strs[0];
		}
};

int main()
{
	Solution S1;
	vector <string> strs = { "flower", "flow", "flight" };
	
	string ret = S1.longestCommonPrefix(strs);
	cout <<"Output is = "<< ret <<endl;
	
    return 0;
}