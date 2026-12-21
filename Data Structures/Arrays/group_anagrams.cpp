//Last Solved in: 10 minutes

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> map;
        int j = -1;
        vector<vector<string>> v;

        for (int i = 0; i < strs.size(); i++) {
            string word = strs[i];
            sort(word.begin(), word.end());

            if (map.find(word) != map.end()) {
                v[map[word]].push_back(strs[i]);
            } else {
                j++;
                map[word] = j;
                v.push_back({strs[i]});
            }
        }
        return v;
    }
};