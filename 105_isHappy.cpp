/*
    - Write an algorithm to determine if a number n is happy.
    A happy number is a number defined by the following process:
    - Starting with any positive integer, replace the number by the sum of the squares of its digits.

    - Repeat the process until the number equals 1 (where it will stay), or it loops endlessly in a cycle which does not include 1.
    Those numbers for which this process ends in 1 are happy.
    Return true if n is a happy number, and false if not.

    Example 1:
        Input: n = 19
        Output: true
        Explanation:
            1^2 + 9^2 = 82
            8^2 + 2^2 = 68
            6^2 + 8^2 = 100
            1^2 + 0^2 + 0^2 = 1
 
    Example 2:
        Input: n = 2
        Output: false

    How it works:
        - Every sequence eventually repeats, so slow and fast must meet.
        - A happy number ends in 1 → 1 → 1, so they meet at 1.
        - An unhappy number enters another cycle, so they meet at a value other than 1.
        - A do-while is used because both start at n.
*/
#include <iostream>

using namespace std;

class Solution
{
public:
    int digitSquareSum(int n)
    {
        int sum = 0;
        while (n > 0)
        {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }
        return sum;
    }

    bool isHappy(int n)
    {
        int slow = n;
        int fast = n;
        do
        {
            slow = digitSquareSum(slow);                   // 1 step
            fast = digitSquareSum(digitSquareSum(fast));   // 2 steps
        } while (slow != fast);

        return slow == 1;
    }
};

int main()
{
    Solution S1;
    cout << boolalpha;
    cout << "19 -> " << S1.isHappy(19) << endl;   // true
    cout << "2  -> " << S1.isHappy(2) << endl;    // false
    return 0;
}