/*
    - Given two integer arrays nums1 and nums2, return an array of their intersection. Each element in the result must be unique and you may return the result in any order.
    - The intersection of two arrays is defined as the set of elements that are present in both arrays.

    Example 1:
        Input: nums1 = [1,2,2,1], nums2 = [2,2]
        Output: [2]
    
    Example 2:
        Input: nums1 = [4,9,5], nums2 = [9,4,9,8,4]
        Output: [9,4]
        Explanation: [4,9] is also accepted.


*/
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

class Solution
{
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2)
    {
        vector<int> result;
        size_t left = 0, right = 0;

        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        while (left < nums1.size() && right < nums2.size())
        {
            if (nums1[left] < nums2[right])
            {
                left++;
            }
            else if (nums1[left] > nums2[right])
            {
                right++;
            }
            else
            {
                if (result.empty() || result.back()!= nums1[left])
                {
                    result.push_back(nums1[left]);
                }
                left++;
                right++;
            }
        }
        return result;
    }

    void print(const vector<int>& nums)
    {
        for (size_t i = 0; i < nums.size(); i++)
        {
            cout << nums[i] << " ";
        }
        cout << endl;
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
    vector<int> nums1 = {4,9,5};
    vector<int> nums2 = {9,4,9,8,4};

    vector<int> ret_arr = S1.intersection(nums1, nums2);

    cout << "Modified Array" <<endl;
    S1.print(ret_arr);
    
    return 0;
}