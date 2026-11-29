//Last Solved on: 29 Nov, 2026, Sunday
//Last Solved in: 20 minutes

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),
        [](const vector<int>& a, const vector<int>& b){
            return a[1] < b[1];
        }
        );

        int end = intervals[0][1];
        int removals = 0;

        for(int i = 1; i < intervals.size(); i++){
            if(intervals[i][0] < end){
                end = min(end, intervals[i][1]);
                removals++;
            }
            else{
                end = intervals[i][1];
            }
        }
        return removals;
    }
};

//Sort by starting/ending value
//Keep the most intervals i.e keep the min value from the two intervals
//If you keep most, you remove the least