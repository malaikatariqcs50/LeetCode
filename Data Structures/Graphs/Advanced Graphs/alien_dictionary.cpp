//Last Solved on: 29 Nov, 2026, Sunday
//Last Solved in: 1 hour

class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, unordered_set<char>> adj;
        queue<char> q;
        unordered_map<char, int> indegree;

        for(string& word: words){
            for(char& c : word){
                adj[c] = unordered_set<char>();
                indegree[c] = 0;
            }
        }

        for(int i=0; i<words.size()-1; i++){
            string w1 = words[i];
            string w2 = words[i+1];

            int minLength = min(w1.length(), w2.length());
            if(w1.length() > w2.length() && w1.substr(0, minLength) == w2.substr(0, minLength)){
                return "";
            }

            for(int j=0; j<minLength; j++){
                if(w1[j] != w2[j]){
                    if(!adj[w1[j]].count(w2[j])){
                        adj[w1[j]].insert(w2[j]);
                        indegree[w2[j]]++;
                    }
                    break;
                }
            }
        }

            for(auto [c, d] : indegree){
                if(d == 0){
                    q.push(c);
                }
            }
            string ans;
            while(!q.empty()){
                char ch = q.front();
                q.pop();

                ans += (ch);
                for(auto neigh:adj[ch]){
                    indegree[neigh]--;

                    if(indegree[neigh] == 0){
                        q.push(neigh);
                    }
                }
            }
        return ans.size() == indegree.size() ? ans : "";
    }
};

//Get the first non matching character
//Increase the second ch's degree
//If there are more characters in between these two, their degrees will come in between and the others' will increase more since they are even bigger than the middle characters
//The characters' whose degrees are less are added first in the result
//If both word 1 length is greater than word 2's, and w1 is a prefix of w2, then impossible, return ""
//If there isn't every unique character in the result, then also return ""
