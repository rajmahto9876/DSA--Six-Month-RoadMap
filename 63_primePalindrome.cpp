/*
	- Given an integer n, return the smallest prime palindrome greater than or equal to n.
	- An integer is prime if it has exactly two divisors: 1 and itself. Note that 1 is not a prime number.

	- For example, 2, 3, 5, 7, 11, and 13 are all primes.
	An integer is a palindrome if it reads the same from left to right as it does from right to left.

	- For example, 101 and 12321 are palindromes.
	The test cases are generated so that the answer always exists and is in the range [2, 2 * 108].

	Example 1:
		Input: n = 6
		Output: 7

	Example 2:
		Input: n = 8
		Output: 11
*/

#include <iostream>

using namespace std;

class Solution
{
	public:
		int ret_palindrome(int num)
		{
			int rem = 0;
			int rev = 0;

			while(num!= 0)
			{
				rem = num%10;
				rev = rev*10 + rem;
				num = num/10;
			}
			return rev;
		}

		int isPrime(int prime_num)
		{
			int i = 0;

			for(i = 2;i<prime_num;i++)
			{
				if(prime_num%i == 0)
				{
					return false;
				}
			}
			return true;
		}

		int primePalindrome(const int num)
		{
			int prime_num = num;
			int rev = 0;
			while(prime_num)
			{
				if(isPrime(prime_num) && prime_num>=num)
				{
					rev = ret_palindrome(num);
					if(rev == num)
					{
						return prime_num;
					}
				}
				
				prime_num++;
			}
        	return prime_num;
    	}
};

int main()
{
	Solution S1;
	int num = 8;
	int ret = 0;

	ret = S1.primePalindrome(num);
	cout <<"Output is = "<< ret <<endl;
	
    return 0;
}