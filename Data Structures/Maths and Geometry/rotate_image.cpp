//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int left = 0;
        int right = matrix.size() - 1;

        while(left < right){
            for(int i=0; i<right - left; i++){
                int top = left;
                int bottom = right;

                int topLeft = matrix[top][left+i];
                matrix[top][left + i] = matrix[bottom-i][left];
                matrix[bottom-i][left] = matrix[bottom][right-i];
                matrix[bottom][right-i] = matrix[top+i][right];
                matrix[top+i][right] = topLeft;
            }
            left++;
            right--;
        }
    }
};

//Top left becomes top right and so on
//But since left and all positions change, have an iterator which increases or decreases the positions by 1
//Have another loop outside which tells how many layers the image has