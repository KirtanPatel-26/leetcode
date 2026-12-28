class Solution {
public:
    int winningPlayerCount(int n, vector<vector<int>>& pick) {
        vector<vector<int>> freq(101, vector<int>(11,0));

        for(int i=0;i<pick.size();i++){
            int x = pick[i][0];
            int y = pick[i][1];

            freq[x][y]++;
        }

        int count = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<11;j++){
                if(freq[i][j] > i){
                    count++;
                    break;
                }
            }
        }

        return count;
    }
};