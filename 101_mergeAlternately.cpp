/*
    - You are given two strings word1 and word2. Merge the strings by adding letters in alternating order, starting with word1. If a string is longer than the other, append the additional letters onto the end of the merged string.
    - Return the merged string.

    Example 1:
        Input: word1 = "abc", word2 = "pqr"
        Output: "apbqcr"
        Explanation: The merged string will be merged as so:
        word1:  a   b   c
        word2:    p   q   r
        merged: a p b q c r
    
    Example 2:
        Input: word1 = "ab", word2 = "pqrs"
        Output: "apbqrs"
        Explanation: Notice that as word2 is longer, "rs" is appended to the end.
        word1:  a   b 
        word2:    p   q   r   s
        merged: a p b q   r   s
*/
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Solution
{
public:
    string mergeAlternately(const string& word1, const string& word2)
    {
        string merged;
        merged.reserve(word1.size() + word2.size());

        for (size_t i = 0; i < word1.size() || i < word2.size(); i++)
        {
            if (i < word1.size())
            {
                merged += word1[i];
            }
            if (i < word2.size())
            {
                merged += word2[i];
            }
        }
        
        return merged;
    }

    void print(const vector<vector<int>>& matrix)
    {
        for (const auto& row : matrix)
        {
            for (int x : row)
                cout << x << " ";
            cout << endl;
        }
    }
};

int main()
{
    Solution S1;
    string word1 = "abc";
    string word2 = "pqr";

    string result = S1.mergeAlternately(word1, word2);

    cout << "Output is = " <<result<< endl;
    return 0;
}