class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int count1 = 0;
        int count2 = 0;

        int n1 = edges[0][0];
        int n2 = edges[0][1];

        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[0].size();j++){
                if(edges[i][j] == n1){
                    count1++;
                }
                if(edges[i][j] == n2){
                    count2++;
                }
            }
        }

        if(count1 == edges.size()){
            return n1;
        }
        if(count2 == edges.size()){
            return n2;
        }
        return {};
    }
};