class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        vector<vector<int>> v;

        if(original.size() != m*n){
            return {};
        }

        int k=0;

        for(int i=0;i<m;i++){
            vector<int> ans;

            for(int j=0;j<n;j++){
                ans.push_back(original[k]);
                k++;
            }

            v.push_back(ans);
        }

        return v;
    }
};