//Last Solved on: 13 Dec, 2026, Sunday
//Last Solved in: 20 mins

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        bool rowZero = false;
        int n = matrix.size();
        int m = matrix[0].size();
        
        for(int i=0; i<n; i++){
            for(int j=0; j < m; j++){
                if(matrix[i][j] == 0){
                    if(i == 0){
                        rowZero = true;
                    }
                    else{
                        matrix[i][0] = 0;
                    }
                    matrix[0][j] = 0;
                }
            }
        }

        for(int i=1; i < n; i++){
            if(matrix[i][0] == 0){
                for(int j=1; j < m; j++){
                    matrix[i][j] = 0;
                }
            }
        }

        for(int j=0; j < m; j++){
            if(matrix[0][j] == 0){
                for(int i=0; i < n; i++){
                    matrix[i][j] = 0;
                }
            }
        }

        if(rowZero){
            for(int j=0; j<m; j++){
                matrix[0][j] = 0;
            }
        }
    }
};

//If there is any 0, make the top and left square of it 0 as well
//In the end, wherever there are 0s, replace the whole rows and columns with 0s
//If any of the squares of the top row is zero, dont make anything 0, bcz the rows and columns loops will be disrupted, so have a flag for rowZero and in the end make the whole row 0