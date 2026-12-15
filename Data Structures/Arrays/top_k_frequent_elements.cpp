class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int i=0; i < nums.size(); i++){
            freq[nums[i]]++;
        }
        
        vector<vector<int>> bucket(nums.size() + 1);
        for(auto &[num, f] : freq){
            bucket[f].push_back(num);
        }
        vector<int> ans;
        for(int i=nums.size(); i >= 0; i--){
            for(int j=0; j<bucket[i].size(); j++){
                if(ans.size() == k) return ans;
                ans.push_back(bucket[i][j]);
            }
        }
        return ans;
    }
};