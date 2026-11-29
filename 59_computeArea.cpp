/*
	- Given the coordinates of two rectilinear rectangles in a 2D plane, return the total area covered by the two rectangles.

	- The first rectangle is defined by its bottom-left corner (ax1, ay1) and its top-right corner (ax2, ay2).

	- The second rectangle is defined by its bottom-left corner (bx1, by1) and its top-right corner (bx2, by2).

	Example 2:
		Input: ax1 = -3, ay1 = 0, ax2 = 3, ay2 = 4, bx1 = 0, by1 = -1, 
			bx2 = 9, by2 = 2
		Output: 45
	
	Example 2:
	Input: ax1 = -2, ay1 = -2, ax2 = 2, ay2 = 2, bx1 = -2, by1 = -2, bx2 = 2, by2 = 2
	Output: 16
*/

#include <iostream>

using namespace std;

class Solution
{
public:

	/*
		- min(ax2, bx2) is the right edge of the overlap. The overlap can't extend past whichever rectangle ends first.
		- max(ax1, bx1) is the left edge of the overlap. The overlap can't start before whichever rectangle begins last.

	*/
	int interArea (int ax1, int ay1, int ax2, int ay2, 
    				int bx1, int by1, int bx2, int by2)
	{
		int overlap_w = max(0, min(ax2, bx2) - max(ax1, bx1));
        int overlap_h = max(0, min(ay2, by2) - max(ay1, by1));

		return overlap_h * overlap_w;
	}

    int computeArea(int ax1, int ay1, int ax2, int ay2, 
    				int bx1, int by1, int bx2, int by2)
    {
    	int ar1 = (ax2 - ax1) * (ay2 - ay1);
    	int ar2 = (bx2 - bx1) * (by2 - by1);
    	int interAr = interArea( ax1, ay1, ax2, ay2, bx1, by1, bx2, by2 );
        return ar1 + ar2- interAr;
    }
};

int main()
{
	Solution S1;
	int ax1 = -3, ay1 = 0, ax2 = 3, ay2 = 4, bx1 = 0, by1 = -1, 
			bx2 = 9, by2 = 2;

	int result = S1.computeArea(ax1, ay1, ax2, ay2, bx1, by1, bx2, by2);

	cout <<"Area is = " << result <<endl;
	return 0;
}