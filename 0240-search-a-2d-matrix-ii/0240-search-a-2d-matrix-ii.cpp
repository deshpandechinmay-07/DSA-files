class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        int left = 0;
        int row =0;
        int col=cols-1;
        while (row<rows && col>=0) {
            int guess = matrix[row][col];
            if (guess == target) {
                return true;
            } else if (guess < target) {
                row++;
            } else {
                col--;
            }
        }

        return false;        
    }
};