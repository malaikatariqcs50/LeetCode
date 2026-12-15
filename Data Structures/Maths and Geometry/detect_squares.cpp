//Last Solved on: 15 Dec, 2026, Tuesday
//Last Solved in: 40 mins

class DetectSquares {
private:
    vector<vector<int>> cnt;
public:
    DetectSquares() {
        cnt.resize(1001, vector<int>(1001, 0));
    }
    
    void add(vector<int> point) {
        cnt[point[0]][point[1]]++;
    }
    
    int count(vector<int> point) {
        int x = point[0];
        int y = point[1];
        long long ans = 0;

        for(int x2 = 0; x2 <= 1000; x2++){
            int d = abs(x - x2);
            if(d == 0){
                continue;
            }
            int y2 = y+d;

            if(y2 <= 1000){
                ans += 1LL * cnt[x2][y] * cnt[x][y2] * cnt[x2][y2];
            }

            y2 = y - d;
            if(y2 >= 0){
                ans += 1LL * cnt[x2][y] * cnt[x][y2] * cnt[x2][y2];
            }
        }
        return ans;
    }
};

//x - x2 = d (distance)
//In a square, the distance between all the sides must be the same
//So y2 = y+d; y2 = y-d; Go up with this distance as well as down
//If all these points exist, add them in the ans, return ans