/*
    - A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.
    - Given a string s, return true if it is a palindrome, or false otherwise.

    Example 1:
        Input: s = "A man, a plan, a canal: Panama"
        Output: true
        Explanation: "amanaplanacanalpanama" is a palindrome.

    Example 2:
        Input: s = "race a car"
        Output: false
        Explanation: "raceacar" is not a palindrome.
*/

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

class Solution
{
    public:
        bool isPalindrome(string org_str)
        {
            transform(org_str.begin(), org_str.end(), org_str.begin(),::tolower);
            string new_str;

            for(int i = 0;i<org_str.size();i++)
            {
                if(org_str[i]>='a' && org_str[i]<='z')
                {
                    new_str = new_str + org_str[i];
                }
            }

            int left = 0;
            int right = new_str.size() -1 ;

            while(left<right)
            {
                if(new_str[left]!= new_str[right])
                {
                    return false;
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
    string org_str = "A man, a plan, a canal: Panama";

    cout << "Original String = "<< org_str <<endl;

    int ret = S1.isPalindrome(org_str);
    cout << "Output is = " << ret <<endl;

    return 0;
}