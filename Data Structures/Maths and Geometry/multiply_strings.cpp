//Last Solved on: 15 Dec, 2026, Tuesday
//Last Solved in: 30 minutes

class Solution {
public:
    string multiply(string num1, string num2) {
        int n = num1.length();
        int m = num2.length();

        //Because of no leading 0s added in the ans string
        if(num1 == "0" || num2 == "0"){
            return "0";
        }

        vector<int> res(n + m, 0);

        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                int n1 = num1[i] - '0';
                int n2 = num2[j] - '0';

                //Prod + carry
                int pro = n1 * n2 + res[i + j + 1];
                res[i + j + 1] = (pro % 10); //If greater then 9
                res[i + j] += (pro / 10); //Carry to the prev pos
            }
        }
        string s = "";
        for (int digit : res) {
            if(s == "" && digit == 0){ //Leading 0s
                continue;
            }
            s.push_back((digit + '0'));
        }
        return s;
    }
};

//Grade School Multiplication