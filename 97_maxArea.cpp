/*
	- You are given an integer array height of length n. There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).
	- Find two lines that together with the x-axis form a container, such that the container contains the most water.
	Return the maximum amount of water a container can store.
	Notice that you may not slant the container.

	Example 1:
		Input: height = [1,8,6,2,5,4,8,3,7]
		Output: 49
		Explanation: The above vertical lines are represented by array [1,8,6,2,5,4,8,3,7]. In this case, the max area of water (blue section) the container can contain is 49.
	
	Example 2:
		Input: height = [1,1]
		Output: 1
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:
		int maxArea(vector<int>& height)
		{
			int max_area = 0;
			int left = 0, right = height.size() - 1;
			int temp = 0;
			
			for(int i = 0; i<height.size(); i++)
			{
				if(left>=right)
				{
					break;
				}
				temp = min(height[left], height[right]) * (right - left);
				if(temp> max_area)
				{
					max_area = temp;
				}

				if(height[left] < height[right])
				{
					left++;
				}
				else
				{
					right --;
				}
			}
        	return max_area;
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
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    Solution S1;

    int ret_arr = S1.maxArea(height);
    
    cout << "Output is = "<< ret_arr <<endl;
    return 0;
}