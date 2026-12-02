// Time: O(nlogn)
// Space: O(1)
#include <vector>
#include <algorithm>
using namespace std;



class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),
             [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });
        int prev_end = intervals[0][1];
        int removed = 0;

        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i][0] < prev_end) {
                removed++;
                prev_end = min(prev_end, intervals[i][1]);
            } else {
                prev_end = intervals[i][1];
            }
        }

        return removed;

    }
};