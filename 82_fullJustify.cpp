/*
	- Given an array of strings words and a width maxWidth, format the text such that each line has exactly maxWidth characters and is fully (left and right) justified.
	- You should pack your words in a greedy approach; that is, pack as many words as you can in each line. Pad extra spaces ' ' when necessary so that each line has exactly maxWidth characters.
	- Extra spaces between words should be distributed as evenly as possible. If the number of spaces on a line does not divide evenly between words, the empty slots on the left will be assigned more spaces than the slots on the right.
	- For the last line of text, it should be left-justified, and no extra space is inserted between words.

	Note:
		A word is defined as a character sequence consisting of non-space characters only. Each word's length is guaranteed to be greater than 0 and not exceed maxWidth. 
		The input array words contains at least one word.

	Example 1:
		Input: words = ["This", "is", "an", "example", "of", "text", "justification."], maxWidth = 16
		Output:
		[
		   "This    is    an",
		   "example  of text",
		   "justification.  "
		]
	
	Example 2:
		Input: words = ["What","must","be","acknowledgment","shall","be"], maxWidth = 16
		Output:
		[
		  "What   must   be",
		  "acknowledgment  ",
		  "shall be        "
		]
			Explanation: 
				Note that the last line is "shall be    " instead of "shall     be", because the last line must be left-justified instead of fully-justified.
			
	Note that the second line is also left-justified because it contains only one word.
*/


#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
	vector<string> fullJustify(vector<string>& words, int maxWidth)
	{
        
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