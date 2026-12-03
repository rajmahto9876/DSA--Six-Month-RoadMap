/*
	- Given two strings s and goal, return true if and only if s can become goal after some number of shifts on s.
	- A shift on s consists of moving the leftmost character of s to the rightmost position.
	- For example, if s = "abcde", then it will be "bcdea" after one shift.

	- Example 1:
		Input: s = "abcde", goal = "cdeab"
		Output: true
		Explanation:
			Rotating s to the left by 2 positions moves "ab" to the end, resulting in "cdeab", which is equal to goal.

	- Example 2:
		Input: s = "abcde", goal = "abced"
		Output: false
		Explanation:
			No sequence of rotations of s can produce "abced". The characters appear in a different relative order, so goal is not a rotation of s.
*/

#include <iostream>
#include <string>

using namespace std;

class Solution
{
	public:
		string getRotateString(const string str, int rotate)
		{
			string new_Str;
			for(int i = rotate; i<str.size(); i++)
			{
				new_Str = new_Str + str[i];
			}

			for(int i = 0;i<rotate; i++)
			{
				new_Str = new_Str + str[i];
			}
			return new_Str;
		}

		bool rotateString(string str, string goal)
		{
			for(int i = 0; i<str.size(); i++)
			{
				string new_Str = getRotateString(str, i);
				print(new_Str);
				if(new_Str == goal)
				{
					return true;
				}
			}
			
        	return false;
    	}

    	void print(const string str)
    	{
    		cout<< str <<endl;
    	}
};

int main()
{
	Solution S1;
	bool ret = false;
	string str = "abcde", goal = "abced";

	ret = S1.rotateString(str, goal);

	cout <<"Output  is = " <<ret <<endl;
    return 0;
}