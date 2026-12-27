class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        vector<int> freq(101,0);

        for(int x : nums){
            freq[x]++;
        }

        for(int i=0;i<freq.size();i++){
            if(freq[i] > 2){
                return false;
            }
        }

        return true;
    }
};