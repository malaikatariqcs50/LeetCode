//Last Solved on: 1 De, 2026, Tuesday
//Last Solved in: 30 minutes

class Solution {
   public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.size() == 0) {
            return 0;
        }

        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) { return a.start < b.start; });

        int start = intervals[0].start;
        int end = intervals[0].end;
        priority_queue<int, vector<int>, greater<int>> pq;
        pq.push(end);
        int rooms = 1;

        for (int i = 1; i < intervals.size(); i++) {
                if(intervals[i].start >= pq.top()){
                    pq.pop();
                }
            pq.push(intervals[i].end);
        }
        return pq.size();
    }
};
