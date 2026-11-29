/*
	- You are given two positive integers n and k. A factor of an integer n is defined as an integer i where n % i == 0.
	- Consider a list of all factors of n sorted in ascending order, return the kth factor in this list or return -1 if n has less than k factors.

	Example 1:
		Input: n = 12, k = 3
		Output: 3
		Explanation: Factors list is [1, 2, 3, 4, 6, 12], the 3rd factor is 3.
	
	Example 2:
		Input: n = 7, k = 2
		Output: 7
		Explanation: Factors list is [1, 7], the 2nd factor is 7.
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
	public:
		int kthFactor(int n, int k)
		{
        	vector <int > factor;
        	for(int i = 1;i<=n; i++)
        	{
        		if(n%i == 0)
        		{
        			factor.push_back(i);
        		}
        	}

        	if(factor.size()< k)
        	{
        		return -1;
        	}

        	return factor[k-1];
    	}
};

int main()
{
	Solution S1;
	int num = 7, kth = 2;
	
	int ret = S1.kthFactor(num, kth);
	cout <<"Output is = "<< ret <<endl;
	
    return 0;
}