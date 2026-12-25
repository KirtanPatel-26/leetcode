class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& matrix) {
        vector<vector<int>> answer = matrix;

        for(int i=0;i<matrix[0].size();i++){
        int maxi = INT_MIN;
            for(int j=0;j<matrix.size();j++){
                maxi = max(maxi,matrix[j][i]);
            }

            for(int j=0;j<matrix.size();j++){
                if(answer[j][i] == -1){
                    answer[j][i] = maxi;
                }
            }
        }

        return answer;
    }
};