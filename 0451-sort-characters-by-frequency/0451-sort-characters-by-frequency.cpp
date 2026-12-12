class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;

        for(char ch : s){
            mp[ch]++;
        }
        vector<string> freq(s.size()+1);

        for(auto p : mp){
            freq[p.second] += string(p.second, p.first);
        }

        string ans = "";

        for(int i=freq.size()-1;i>0;i--){
            ans += freq[i];
        }

        return ans;
    }
};