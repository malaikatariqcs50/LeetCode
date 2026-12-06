//Last Solved on: 6 Dec, 2026, Sunday
//Last Solved in: 25 mins

class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> last(26, 0);

        for(int i=0; i<s.length(); i++){
            last[s[i]-'a'] = i;
        }

        vector<int> ans;
        int end = 0;
        int start = 0;

        for(int i=0; i<s.length(); i++){
            char c = s[i];
            end = max(end, last[c-'a']);

            if(i == end){
                ans.push_back(end - start + 1);
                start = end+1;
            }
        }
        return ans;
    }
};

//Save the last occurrence of each character in a (26 size) array
//Go till the end of each character needed in the partition
//Save the length of the partition