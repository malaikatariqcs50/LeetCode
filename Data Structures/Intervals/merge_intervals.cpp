//Last Solved on: 29 Nov, 2026, Sunday
//Last Solved in: 45 mins

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> result;
        result.push_back({intervals[0][0], intervals[0][1]});

        for(int i=1; i<intervals.size(); i++){
            int n = result.size()-1;

            if(result[n][0] <= intervals[i][1] && intervals[i][0] <= result[n][1]){
                result[n][1] = max(result[n][1], intervals[i][1]);
            }
            else{
                result.push_back(intervals[i]);
            }
        }
        return result;
    }
};

//Sort in ascending order
//If the current interval overlaps with the last processed interval, merge them
//Otherwise add the current interval to the result