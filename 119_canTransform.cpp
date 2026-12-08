/*
    - In a string composed of 'L', 'R', and 'X' characters, like "RXXLRXRXL", a move consists of either replacing one occurrence of "XL" with "LX", or replacing one occurrence of "RX" with "XR". 
    - Given the starting string start and the ending string result, return True if and only if there exists a sequence of moves to transform start to result.
        
    Example 1:
        Input: start = "RXXLRXRXL", result = "XRLXXRRLX"
        Output: true
        Explanation: We can transform start to result following these steps:
        RXXLRXRXL ->
        XRXLRXRXL ->
        XRLXRXRXL ->
        XRLXXRRXL ->
        XRLXXRRLX
    
    Example 2:
        Input: start = "X", result = "L"
        Output: false
*/
#include <iostream>
#include <string>
using namespace std;

class Solution
{
    public:
        bool canTransform(string start, string result)
        {
            if (start.size() != result.size())
            {
                return false;
            }

            int n = start.size();
            int i = 0, j = 0;

            while (i < n || j < n)
            {
                // Skip X's in both strings
                while (i < n && start[i] == 'X')  i++;
                while (j < n && result[j] == 'X') j++;

                // One string ran out of L/R before the other
                if (i == n || j == n)
                {
                    return i == n && j == n;
                }

                // The L/R sequence must match in order
                if (start[i] != result[j])
                {
                    return false;
                }

                // L can only move left, R can only move right
                if (start[i] == 'L' && i < j)
                {
                    return false;
                }

                if (start[i] == 'R' && i > j) 
                {
                    return false;
                }
                
                i++;
                j++;
            }
            return true;
        }
};

int main()
{
    Solution S1;
    string start = "RXXLRXRXL", result = "XRLXXRRLX";

    bool ret = S1.canTransform(start, result);
    cout << "Output = " << boolalpha << ret << endl;

    return 0;
}