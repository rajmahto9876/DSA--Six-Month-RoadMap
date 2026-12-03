/*
    - There are n flights that are labeled from 1 to n.
    - You are given an array of flight bookings bookings, where bookings[i] = [firsti, lasti, seatsi] represents a booking for flights firsti through lasti (inclusive) with seatsi seats reserved for each flight in the range.
    - Return an array answer of length n, where answer[i] is the total number of seats reserved for flight i.


    Example 1:
        Input: bookings = [[1,2,10],[2,3,20],[2,5,25]], n = 5
        Output: [10,55,45,25,25]
        Explanation:
            Flight labels:        1   2   3   4   5
            Booking 1 reserved:  10  10
            Booking 2 reserved:      20  20
            Booking 3 reserved:      25  25  25  25
            Total seats:         10  55  45  25  25
            Hence, answer = [10,55,45,25,25]

    Example 2:
        Input: bookings = [[1,2,10],[2,2,15]], n = 2
        Output: [10,25]
        Explanation:
        Flight labels:        1   2
        Booking 1 reserved:  10  10
        Booking 2 reserved:      15
        Total seats:         10  25
        Hence, answer = [10,25]
*/


#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
	public:
        vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n)
        {
            vector<int> answer(n + 1, 0);

            for (const auto& b : bookings)
            {
                int first = b[0], last = b[1], seats = b[2];
                answer[first - 1] += seats;   // range starts adding here
                answer[last] -= seats;        // range stops adding after `last`
            }

            for (int i = 1; i < n; ++i)
            {
                answer[i] += answer[i - 1];
            }

            answer.pop_back();
            return answer;
        }

        void print_subarray(const vector <int>& nums)
        {
        	int start = 0;
        	int end = 0;

        	for(start = 0;start<nums.size(); start++)
        	{
        		for(end = start;end<nums.size();end++)
        		{
        			for (int i = start; i<=end; i++)
        			{
        				cout << nums[i] <<" ";
        			}
        			cout << endl;
        		}
        	}
        }

        // Helper for debugging: pass by const reference to avoid copying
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
    vector< vector < int > > bookings = { { 1, 2, 10 }, { 2, 3, 20 }, {2, 5, 25 }}; 
    int labels = 5;

    Solution S1;
    vector < int > ret = S1.corpFlightBookings(bookings, labels);
    

    cout << "Output is = "<<endl;

    S1.print(ret);
    return 0;
}