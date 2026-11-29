/*
	Given a positive integer n, return the smallest positive integer that is a multiple of both 2 and n.

	Example 1:
		Input: n = 5
		Output: 10
		Explanation: The smallest multiple of both 5 and 2 is 10.
	
	Example 2:
		Input: n = 6
		Output: 6
		Explanation: The smallest multiple of both 6 and 2 is 6. Note that a number is a multiple of itself.
*/


#include <iostream>
#include <climits>
#include <vector>

using namespace std;

class Solution
{
    public:
    	int smallestEvenMultiple(int num)
    	{
    		int i = 0;
    		for(i = 2; i<= 2*num;i++)
    		{
    			if(i%2==0 && i%num == 0)
    			{
    				break;
    			}
    		}
        	return i;
    	}
};

int main()
{
    Solution S1;
 	int num = 5;
    int result = S1.smallestEvenMultiple(num);
    
  	cout <<"Output is = " << result <<endl;

    return 0;
}