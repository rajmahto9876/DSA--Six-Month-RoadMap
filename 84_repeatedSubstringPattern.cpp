/*
    - Given a string s, check if it can be constructed by taking a substring of it and appending multiple copies of the substring together.

    Example 1:
        Input: s = "abab"
        Output: true
        Explanation: It is the substring "ab" twice.
    
    Example 2:
        Input: s = "aba"
        Output: false
    
    Example 3:
        Input: s = "abcabcabcabc"
        Output: true
        Explanation: It is the substring "abc" four times or the substring "abcabc" twice.
*/


#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
        string find_first_substring(const string& str)
        {
            string temp_str;
            temp_str = str[0];

            for(int i = 1;i<str.size(); i++)
            {
                if(str[i] == str[0])
                {
                    break;
                }
                temp_str = temp_str + str[i];
            }
            return temp_str;
        }

        bool repeatedSubstringPattern(string str)
        {
            int i = 0, j = 0;
            string first_str = find_first_substring(str);
            cout <<"First Str = " << first_str <<endl;

            for(i = first_str.size(); i< str.size(); i++)
            {
                if(first_str[j]!= str[i])
                {
                    return false;
                }
                j++;
                
                if(j == first_str.size())
                {
                    j = 0;
                }
            }


            return true;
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
    string str = "abcabcabcabc";
    Solution S1;
    int ret = S1.repeatedSubstringPattern(str);
    
    cout << "Output is = "<< ret <<endl;

    return 0;
}