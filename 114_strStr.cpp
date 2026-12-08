/*
   Given two strings needle and haystack, return the index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.

    Example 1:
        Input: haystack = "sadbutsad", needle = "sad"
        Output: 0
        Explanation: "sad" occurs at index 0 and 6.
        The first occurrence is at index 0, so we return 0.
    
    Example 2:
        Input: haystack = "leetcode", needle = "leeto"
        Output: -1
        Explanation: "leeto" did not occur in "leetcode", so we return -1. 
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
    public:
        int strStr(string haystack, string needle)
        {
            int left = 0;
            int needle_left = 0;
            int i = 0;

            cout <<needle.size() << endl;
            for(i = 0; i<haystack.size(); i++)
            {
                if(haystack[i] == needle[left])
                {
                    left++;
                }
                else
                {
                    left = 0;
                }

                if(left == needle.size())
                {
                    break;
                }
            }
            return  (i == haystack.size())? (-1): ((i+1) - needle.size());
        }

        void print(const vector<int>& nums)
        {
            for (size_t i = 0; i < nums.size(); i++)
            {
                cout << nums[i] << ' ';
            }
            cout << endl;
        }
};

int main()
{
    Solution S1;
    string haystack = "leetcode";
    string needle = "leeto";

    int ret = S1.strStr(haystack, needle);
    cout << "Output is = " << ret <<endl;

    return 0;
}