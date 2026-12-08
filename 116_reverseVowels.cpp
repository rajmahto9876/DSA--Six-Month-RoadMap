/*
    - Given a string s, reverse only all the vowels in the string and return it.
    - The vowels are 'a', 'e', 'i', 'o', and 'u', and they can appear in both lower and upper cases, more than once.

    Example 1:
        Input: s = "IceCreAm"
        Output: "AceCreIm"
        Explanation:
            The vowels in s are ['I', 'e', 'e', 'A']. On reversing the vowels, s becomes "AceCreIm".

    Example 2:
        Input: s = "leetcode"
        Output: "leotcede"


*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
    public:
        bool isVowel(char ch)
        {
            switch(ch)
            {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                case 'A': case 'E': case 'I': case 'O': case 'U':
                    return true;
                default:
                    return false;
            }
        }

        string reverseVowels(string str)
        {
            int left = 0;
            int right = static_cast<int>(str.size()) - 1;

            while (left < right)
            {
                while (left < right && !isVowel(str[left]))
                {
                    left++;
                }

                while (left < right && !isVowel(str[right]))
                {
                    right--;
                }

                if (left < right)
                {
                    swap(str[left], str[right]);
                    left++;
                    right--;
                }
            }
            return str;
        }
};

int main()
{
    Solution S1;
    string str = "IceCreAm";

    cout << "Output is = ";
    string new_str = S1.reverseVowels(str);

    cout <<new_str <<endl;

    return 0;
}