/*
	- Given an integer n, return the number of trailing zeroes in n!.
	- Note that n! = n * (n - 1) * (n - 2) * ... * 3 * 2 * 1.

	Example 1:
		Input: n = 3
		Output: 0
		Explanation: 3! = 6, no trailing zero.
	
	Example 2:
		Input: n = 5
		Output: 1
		Explanation: 5! = 120, one trailing zero.
*/


#include <iostream>

using namespace std;

class Solution
{
    public:
    	int trailingZeroes(int n)
    	{
    		int count_five = 0;
			while (n > 0)
	        {
	            n /= 5;       // counts multiples of 5, then 25, then 125, ...
	            count_five += n;
	        }
        	return count_five;
    	}
};

int main()
{
    Solution S1;
 	int n = 5;
    int result = S1.trailingZeroes(10);
    
  	cout <<"Output is = " << result <<endl;

    return 0;
}