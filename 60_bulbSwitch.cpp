/*
	- There are n bulbs that are initially off. You first turn on all the bulbs, then you turn off every second bulb.
	- On the third round, you toggle every third bulb (turning on if it's off or turning off if it's on). For the ith round, you toggle every i bulb. For the nth round, you only toggle the last bulb.
	- Return the number of bulbs that are on after n rounds.

	- Example 1:
		Input: n = 3
		Output: 1
		Explanation: At first, the three bulbs are [off, off, off].
		After the first round, the three bulbs are [on, on, on].
		After the second round, the three bulbs are [on, off, on].
		After the third round, the three bulbs are [on, off, off]. 
		So you should return 1 because there is only one bulb is on.

	- Example 2:
		Input: n = 0
		Output: 0
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution
{
public:
	void print(const vector <int >& bulbs)
	{
		for(int i = 0; i< bulbs.size(); i++)
		{
			cout << bulbs[i] <<" ";
		}
		cout <<endl;
	}

	int bulbSwitch(int n)
	{
		int round = 0;
		int count = 0;
		vector < int > bulb(n, 0);
		int i = 0;

		if(n<=1)
		{
			return n;
		}

       	for(i = 0; i < bulb.size(); i++)
		{
		    bulb[i] = 1;            // round 1: turn everything on
		}

		for (int round = 2; round <= n; round++)
		{
		    for (int i = round - 1; i < n; i += round)
		    {
		        bulb[i] ^= 1;
		    }
		}

		for(i = 0;i<bulb.size();i++)
		{
			if(bulb[i] == 1)
			{
				count++;
			}
		}
    	return count;
    }
};

int main()
{
	Solution S1;
	int num = 10;
	int result = S1.bulbSwitch(num);

	cout <<"Count is = " << result <<endl;
	return 0;
}