/*
	- Implement the myAtoi(string s) function, which converts a string to a 32-bit signed integer.

	- The algorithm for myAtoi(string s) is as follows:
		- Whitespace: Ignore any leading whitespace (" ").
		- Signedness: Determine the sign by checking if the next character is '-' or '+', assuming positivity if neither present.
		Conversion: Read the integer by skipping leading zeros until a non-digit character is encountered or the end of the string is reached. If no digits were read, then the result is 0.

		- mRounding: If the integer is out of the 32-bit signed integer range [-231, 231 - 1], then round the integer to remain in the range. Specifically, integers less than -231 should be rounded to -231, and integers greater than 231 - 1 should be rounded to 231 - 1.

		-  Return the integer as the final result.

		- Note: You must not use any built-in library function that converts a string to a number (for example, atoi, stoi, Integer.parseInt, int(), parseInt, Number()). Perform the conversion manually.

		Example 1:
		Input: s = "42"
		Output: 42

		Explanation:
			The underlined characters are what is read in and the caret is the current reader position.
			Step 1: "42" (no characters read because there is no leading whitespace)
			         ^
			Step 2: "42" (no characters read because there is neither a '-' nor '+')
			         ^
			Step 3: "42" ("42" is read in)
		           ^
		Example 2:
			Input: s = " -042"
			Output: -42
			Explanation:
				Step 1: "   -042" (leading whitespace is read and ignored)
			           ^
				Step 2: "   -042" ('-' is read, so the result should be negative)
			             ^
				Step 3: "   -042" ("042" is read in, leading zeros ignored in the result)
		Example 3:
			Input:
			string s = "1337c0d3";
			Output: 1337
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
	public:
		int myAtoi(string str)
		{
			int isSignfound = 0;
			int isSpacePassed = 0;
			int num = 0;
			int isNegative = 0;
			int i = 0;

        	while(str[i]!= '\0')
        	{
        		/* Checked Space */
        		if(!isSpacePassed)
        		{
        			if(str[i] == ' ')
        			{
        				i++;
        				continue;
        			}
        			isSpacePassed = 1;
        		}
        		else
        		{
        			if(str[i] == ' ')
        			{
        				break;
        			}
        		}

        		if(str[i]>='a' && str[i]<='z')
        		{
        			break;
        		}

        		if(str[i] == '-' || str[i] == '+')
    			{
    				if(isSignfound)
    				{
    					break;
    				}

    				if(str[i] == '-' )
    				{
    					isNegative = 1;
    				}
    				isSignfound = 1;
    			}

        		if(str[i]>='0' && str[i]<='9')
        		{
        			num = num*10 + int(str[i] - '0');
        			isSignfound = 1;
        			isSpacePassed = 1;
        		}
        		i++;
        	}
        	return (isNegative ==1)? (-1*num):(num);
    	}
};

int main()
{
	Solution S1;
	string str = " 1337c0d3";

	int ret = S1.myAtoi(str);
	cout <<"Original is = "<< ret <<endl;

    return 0;
}