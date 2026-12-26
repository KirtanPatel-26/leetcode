class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101, 0);
        vector<int> v;

        for(int x : bulbs){
            freq[x]++;
        }

        for(int i = 0; i < freq.size(); i++){
            if(freq[i] % 2 != 0){
                v.push_back(i);
            }
        }

        return v;
    }
};