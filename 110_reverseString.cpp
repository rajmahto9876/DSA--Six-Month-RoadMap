/*
    - Write a function that reverses a string. The input string is given as an array of characters s.
    - You must do this by modifying the input array in-place with O(1) extra memory.

    Example 1:
        Input: s = ['h','e','l','l','o']
        Output: ['o','l','l','e','h']
    
    Example 2:
        Input: s = ['H','a','n','n','a','h']
        Output: ['h','a','n','n','a','H']
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>

using namespace std;

class Solution
{
    public:
        void reverseString(vector<char>& str)
        {
            int start = 0;
            int end = str.size() - 1;
            char temp;

            while(start< end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;
                start++;
                end--;
            }
        }

        void print(const vector<int>& nums)
        {
            for (size_t i = 0; i < nums.size(); i++)
            {
                cout << nums[i] << ' ';
            }
            cout << endl;
        }

        void print(const vector<char>& nums)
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
    vector<char> str = {'h','e','l','l','o'};

    cout << "Original String "<<endl;
    S1.print(str);

    S1.reverseString(str);
    cout << "Output is = " << endl;   
    S1.print(str);
    return 0;
}