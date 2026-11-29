/*
	- You are playing a simplified PAC-MAN game on an infinite 2-D grid. You start at the point [0, 0], and you are given a destination point target = [xtarget, ytarget] that you are trying to get to. There are several ghosts on the map with their starting positions given as a 2D array ghosts, where ghosts[i] = [xi, yi] represents the starting position of the ith ghost. All inputs are integral coordinates.

	- Each turn, you and all the ghosts may independently choose to either move 1 unit in any of the four cardinal directions: north, east, south, or west, or stay still. All actions happen simultaneously.

	- You escape if and only if you can reach the target before any ghost reaches you. If you reach any square (including the target) at the same time as a ghost, it does not count as an escape.

	- Return true if it is possible to escape regardless of how the ghosts move, otherwise return false.

	Example 1:
		Input: ghosts = [[1,0],[0,3]], target = [0,1]
		Output: true
		Explanation: You can reach the destination (0, 1) after 1 turn, while the ghosts located at (1, 0) and (0, 3) cannot catch up with you.
		
	Example 2:
		Input: ghosts = [[1,0]], target = [2,0]
		Output: false
		Explanation: You need to reach the destination (2, 0), but the ghost at (1, 0) lies between you and the destination.
*/

#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;

class Solution
{	
	const int X_CORDINATE	= 0;
	const int Y_CORDINATE	= 1;
	const int INITIAL_POS_X = 0;
	const int INITIAL_POS_Y = 0;
	public:

		int find_min_dist(const vector<int>& nums, const vector<int>& target)
		{
			int my_min_Steps = 0;
			my_min_Steps = abs(nums[X_CORDINATE] - target[X_CORDINATE]) + abs(nums[Y_CORDINATE] - target[Y_CORDINATE]);

			return my_min_Steps;
		}

		bool escapeGhosts(vector<vector<int>>& ghosts, vector<int>& target)
		{
			int min_dist = 0;
			int my_min_Steps = abs(INITIAL_POS_X - target[X_CORDINATE]) + abs(INITIAL_POS_Y - target[Y_CORDINATE]);

			for(int i = 0; i<ghosts.size(); i++)
			{
				min_dist = find_min_dist(ghosts[i], target);
				if(min_dist <=my_min_Steps)
				{
					return false;
				}
			}
        	return true;
    	}
};

int main()
{
	Solution S1;

	vector<vector<int>> ghosts = { {1, 0}, {0, 3}};
	vector<int> target = {2, 0};

	int ret = S1.escapeGhosts(ghosts, target);
	cout <<"Output is = "<< ret <<endl;
	
    return 0;
}