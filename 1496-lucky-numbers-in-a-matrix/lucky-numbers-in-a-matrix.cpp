class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        vector<int> b; 
        for(int i=0;i<matrix.size();i++) {
            int col=0;
            int min=matrix[i][0];
            for(int j =0;j<matrix[i].size();j++){
                if(matrix[i][j]<min){
                    min=matrix[i][j];
                    col=j;
            }}
            bool a=true;
            for(int k=0;k<matrix.size();k++) {
                if(matrix[k][col]>min){
                    a=false;
                    break;
                }

            }
            if(a==true) {
                b.push_back(min);
            }
        }
        
    
    return b;
    }
};