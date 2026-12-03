/*
	- The count-and-say sequence is a sequence of digit strings defined by the recursive formula:
	countAndSay(1) = "1"
	- countAndSay(n) is the run-length encoding of countAndSay(n - 1).
	- Run-length encoding (RLE) is a string compression method that works by replacing each maximal group of consecutive identical characters with the concatenation of the length of the group followed by the character itself.
	For example, to compress the string "3322251" we replace "33" with "23", replace "222" with "32", replace "5" with "15", and replace "1" with "11". Thus the compressed string becomes "23321511".

	- Given a positive integer n, return the nth element of the count-and-say sequence.

	Example 1:
		Input: n = 4
		Output: "1211"
		Explanation:
			countAndSay(1) = "1"
			countAndSay(2) = RLE of "1" = "11"
			countAndSay(3) = RLE of "11" = "21"
			countAndSay(4) = RLE of "21" = "1211"
*/


#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
	string countAndSay(int n)
	{
        string result = "1";
        for (int step = 1; step < n; ++step)
        {
            string next;
            size_t i = 0;
            while (i < result.size())
            {
                size_t j = i;
                while (j < result.size() && result[j] == result[i])
                {
                    ++j;
                }
                next += to_string(j - i);
                next += result[i];
                i = j;
            }
            result = move(next);
        }
        return result;
    }


    void print_subarray(const vector <int>& nums)
    {
    	int start = 0;
    	int end = 0;

    	for(start = 0;start<nums.size(); start++)
    	{
    		for(end = start;end<nums.size();end++)
    		{
    			for (int i = start; i<=end; i++)
    			{
    				cout << nums[i] <<" ";
    			}
    			cout << endl;
    		}
    	}
    }

    // Helper for debugging: pass by const reference to avoid copying
    void print(const vector<int>& nums)
    {
        for (size_t i = 0; i < nums.size(); i++)
        {
            cout << nums[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    vector<int> new_arr = { 10, 4, 8, 3 };
    Solution S1;
    vector<int> ret_arr = S1.leftRightDifference(new_arr);
    
    cout << "Output is = "<< endl;
    S1.print(ret_arr);

    return 0;
}