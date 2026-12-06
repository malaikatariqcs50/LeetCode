//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 30 mins

class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());
        vector<pair<int,int>> sortedQueries;

        for(int i=0; i<queries.size(); i++){
            sortedQueries.push_back({queries[i], i});
        }

        sort(sortedQueries.begin(), sortedQueries.end());

        priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
        > pq;

        int i=0;
        int n = intervals.size();
        vector<int> ans(queries.size(), -1);
        for(auto& [query, index] : sortedQueries){
            
            while(i < n && intervals[i][0] <= query){
                int left = intervals[i][0];
                int right = intervals[i][1];

                int size = right - left + 1;

                pq.push({size, right});

                i++;
            }

            while(!pq.empty() && pq.top().second < query){
                pq.pop();
            }

            if(!pq.empty()){
                ans[index] = pq.top().first;
            }
        }
        return ans;
    }
};

//Sort both the intervals and the queries
//For every query, check all the intervals it belongs to, add those intervals' sizes in min heap
//Check the queries, if they belong to the top size (smallest), save that answer, otherwise pop until they belong