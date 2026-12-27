class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.begin(),capacity.end(), greater<int>());
        int sum = 0;

        for(int i=0;i<apple.size();i++){
            sum += apple[i];
        }

        int count = 0;
        int sum2 = 0;

        for(int i=0;i<capacity.size();i++){

            if(sum2 < sum){
                count++;
            }
            sum2 += capacity[i];
        }

        return count;
    }
};