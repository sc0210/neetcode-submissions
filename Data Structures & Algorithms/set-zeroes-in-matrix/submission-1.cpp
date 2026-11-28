class Solution {
public:

    void setZeroes(vector<vector<int>>& matrix) {
        int COL = matrix.size();
        int ROW = matrix[0].size();
        
        vector<bool> _R(ROW, false);
        vector<bool> _C(COL, false);
        
        for(int c=0; c<COL; c++){
            for(int r=0; r<ROW; r++){
                if(matrix[c][r]==0){
                    _R[r] = true;
                    _C[c] = true;
                }
            }
        }

        for(int c=0; c<COL; c++){
            for(int idx=0; idx<ROW; idx++)
                if(_R[idx]) matrix[c][idx]=0;
        }

        for(int idx=0; idx<COL; idx++){
            for(int r=0; r<ROW; r++)
                if(_C[idx]) matrix[idx][r]=0;
        }
    }
};
