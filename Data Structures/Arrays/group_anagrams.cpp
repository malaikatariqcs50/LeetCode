class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> mp;
        vector<vector<string>> anagrams;
        int count = 0;
        for (int i = 0; i < strs.size(); i++) {
            string sorted = strs[i];
            sort(sorted.begin(), sorted.end());
            if (mp.count(sorted)) {
                anagrams[mp[sorted]].push_back(strs[i]);
            } else {
                mp[sorted] = count;
                anagrams.push_back({strs[i]});
                count++;
            }
        }
        return anagrams;
    }
};