/*
	- Given two non-negative integers num1 and num2 represented as strings, return the product of num1 and num2, also represented as a string.
	- Note: You must not use any built-in BigInteger library or convert the inputs to integer directly.

	Example 1:
		Input: num1 = "2", num2 = "3"
		Output: "6"
	
	Example 2:
		Input: num1 = "123", num2 = "456"
		Output: "56088"
*/


#include <iostream>
#include <numeric> // For std::gcd (C++17)

using namespace std;

class Solution
{
    public:
    	string multiply(string str1, string str2)
    	{
        	if (num1 == "0" || num2 == "0")
    		{
    			return "0";
    		}

	        int m = num1.size();
	        int n = num2.size();
	        vector<int> res(m + n, 0);   // product has at most m + n digits

	        
	        
        	new_str = int_to_string(product);
        	return new_str;
    	}
};

int main()
{
    Solution S1;
    string num1 = "123", num2 = "456";

    string result = S1.multiply(num1, num2);
    cout <<"Output is = " << result <<endl;

    return 0;
}