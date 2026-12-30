class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(); // rows
        int n = matrix[0].size(); // columns
        vector<vector<int>> arr(m, vector<int>(n, -1)); 

        for(int i =0 ; i<m ; i++){
            for(int j = 0 ;j<n ; j++){
                if(matrix[i][j]== 0 && arr[i][j] == -1){
                    for(int p = 0 ; p<m ; p++){
                        if(matrix[p][j] != 0 ) arr[p][j] = 0;
                        matrix[p][j] = 0;
                        
                    }
                    for(int q = 0 ; q<n ; q++){
                        if(matrix[i][q] != 0 ) arr[i][q] = 0;
                        matrix[i][q] = 0 ;
                        
                    }
                } 
            }
        }
        return ;
    }
};