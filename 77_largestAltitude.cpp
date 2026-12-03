/*
	- There is a biker going on a road trip. The road trip consists of n + 1 points at various altitudes. The biker starts his trip on point 0 with altitude equal 0.
	- You are given an integer array gain of length n where gain[i] is the net gain in altitude between points i and i + 1 for all (0 <= i < n). Return the highest altitude of a point.

	Example 1:
		Input: gain = [-5,1,5,0,-7]
		Output: 1
		Explanation: The altitudes are [0,-5,-4,1,1,-6]. The highest is 1.
	
	Example 2:
		Input: gain = [-4,-3,-2,-1,4,3,2]
		Output: 0
		Explanation: The altitudes are [0,-4,-7,-9,-10,-6,-3,-1]. The highest is 0.
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution
{
	public:
		int find_max(const vector <int>& nums)
		{
			int max = INT_MIN;
			for(int i = 0; i<nums.size(); i++)
			{
				if(nums[i]>max)
				{
					max = nums[i];
				}
			}

			return max;
		}
		int largestAltitude(vector<int>& gain)
		{
			int sum = 0;
			int ret = 0;
			vector <int> new_arr;
			new_arr.push_back(0);

			for(int i = 0;i<gain.size();i++)
			{
				sum = sum + gain[i];
				new_arr.push_back(sum);
			}

			ret = find_max(new_arr);
        	return ret;
    	}

		void print(const vector <int >nums)
    	{
    		for(int i =0; i<nums.size(); i++)
    		{
    			cout << nums[i] <<" ";
    		}
    		cout <<endl;
    	}
};

int main()
{
	Solution S1;
	int ret = false;
	vector <int> new_arr = {-5, 1, 5, 0, -7};

	cout <<"Array is = " <<endl;
	S1.print(new_arr);

	ret = S1.largestAltitude(new_arr);

	cout <<"Output  is = " <<ret <<endl;
    return 0;
}