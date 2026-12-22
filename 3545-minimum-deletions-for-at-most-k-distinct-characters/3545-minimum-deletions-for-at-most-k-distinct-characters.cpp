class Solution {
public:
    int minDeletion(string s, int k) {
       unordered_map<char,int> freq;

        for(char ch : s){
            freq[ch]++;
        } 

        if(freq.size() <= k){
            return 0;
        }

        vector<int> arr;

        for(auto it : freq){
            arr.push_back(it.second);
        }

        sort(arr.begin(),arr.end());

        int count = 0;
        int remove = arr.size() - k;

        for(int i=0;i<remove;i++){
            count += arr[i];
        }

        return count;
    }
};