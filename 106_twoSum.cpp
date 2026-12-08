/*
    - You are given a 1-indexed array of integers numbers that is already sorted in non-decreasing order.
    - Find two numbers such that they add up to a specific target number. Let these two numbers be numbers[index1] and numbers[index2] where 1 <= index1 < index2 <= numbers.length.
    - Return the indices of the two numbers index1 and index2 as an integer array [index1, index2] of length 2.
    - The tests are generated such that there is exactly one solution. You may not use the same element twice.
    - Your solution must use only constant extra space.

    Example 1:
        Input: numbers = [2,7,11,15], target = 9
        Output: [1,2]
        Explanation: The sum of 2 and 7 is 9. Therefore, index1 = 1, index2 = 2. We return [1, 2].
    
    Example 2:
        Input: numbers = [2,3,4], target = 6
        Output: [1,3]
        Explanation: The sum of 2 and 4 is 6. Therefore index1 = 1, index2 = 3. We return [1, 3].
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
    public:
        vector<int> twoSum(vector<int>& numbers, int target)
        {
            int left = 0;
            int right = numbers.size() - 1;

            while (left < right)
            {
                int sum = numbers[left] + numbers[right];

                if (sum == target)
                {
                    return {left + 1, right + 1};   // 1-indexed
                }
                else if (sum < target)
                {
                    left++;                         // need a bigger sum
                }
                else
                {
                    right--;                        // need a smaller sum
                }
            }

            return {};   // unreachable: exactly one solution is guaranteed
        }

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
    Solution S1;
    vector < int > numbers = {2, 7, 11, 15};
    int target = 9;

    vector < int > ret_arr = S1.twoSum(numbers, target);   // true

    cout <<"Output is = "<<endl;
    S1.print(ret_arr);
    return 0;
}