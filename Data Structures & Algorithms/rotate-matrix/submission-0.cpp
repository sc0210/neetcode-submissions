class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // revserse
        int N = matrix.size();
        for(int r=0; r<N/2; r++){
            for(int c=0; c<N; c++){
                swap(matrix[r][c], matrix[N-r-1][c]);
            }
        }

        // transpose
        for(int r=0; r<N; r++){
            for(int c=0; c<r; c++){
                swap(matrix[r][c], matrix[c][r]);
            }
        }
    }
};


/* 
    1 2 3
    4 5 6
    7 8 9

    7 8 9
    4 5 6
    1 2 3

    7 4 1  
    8 5 2
    9 6 3
*/