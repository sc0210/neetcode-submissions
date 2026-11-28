class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = matrix[0].size(), r = matrix.size();
        for(int i = 0; i<r; i++){
            int left = 0, right = l-1;
            
            while(left <= right){
                int mid = (left+right)/2;
                if(matrix[i][mid] > target){
                    right = mid-1;
                }else if(matrix[i][mid] < target){
                    left = mid+1;
                }else{
                    return true;
                }
            }
        }
        return false;            
   
    }
};
