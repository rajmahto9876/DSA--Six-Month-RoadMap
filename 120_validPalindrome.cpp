/*
    Given a string s, return true if the s can be palindrome after deleting at most one character from it.
    
    Example 1:
        Input:
        string s = "aba";
        Output: true
    
    Example 2:
        Input:
        string s = "abca";

        Output: true
        Explanation: You could delete the character 'c'.
*/
#include <iostream>
#include <string>
using namespace std;

class Solution
{
    public:
        bool isPalindrome(const string &str, int left, int right)
        {
            while (left < right)
            {
                if (str[left] != str[right])
                {
                    return false;
                }
                left++;
                right--;
            }
            return true;
        }

        bool validPalindrome(string str)
        {
            int left = 0;
            int right = str.size() - 1;

            while (left < right)
            {
                if (str[left] != str[right])
                {
                    return isPalindrome(str, left + 1, right) ||
                           isPalindrome(str, left, right - 1);
                }
                left++;
                right--;
            }
            return true;
        }
};

int main()
{
    Solution S1;
    string s = "aba";

    bool ret = S1.validPalindrome(s);
    cout << "Output = " << boolalpha << ret << endl;

    return 0;
}