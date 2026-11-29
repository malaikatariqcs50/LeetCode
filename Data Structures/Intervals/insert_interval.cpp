//Last Solved on: 29 Nov, 2026, Sunday
//Last Solved in: 1 hour

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {
        vector<vector<int>> ans;

        int i = 0;
        int n = intervals.size();

        while (i < n && intervals[i][1] < newInterval[0]) {
            ans.push_back(intervals[i]);
            i++;
        }

        while (i < n && intervals[i][0] <= newInterval[1]) {
            newInterval[0] = min(intervals[i][0], newInterval[0]);
            newInterval[1] = max(intervals[i][1], newInterval[1]);
            i++;
        }

        ans.push_back(newInterval);

        while(i < n){
            ans.push_back(intervals[i]);
            i++;
        }
        return ans;
    }
};

//Intervals
//Any values that do not appear in the new interval, attach them in the new array as they are
//For every interval that overlaps with the newInterval, make a new interval for it and make it the new newInterval
//Keep comparing the remaining intervals with the newInterval, and in the end attach the last newInterval in the ans
//Attach the remaining intervals if any, as they are