class Solution {
public:
    char repeatedCharacter(string s) {
        int freq[26] = {0};

        for(int i=0;i<s.size();i++){
            int index = s[i] - 'a';
            freq[index]++;

            if(freq[index] == 2){
                return s[i];
            }
        }

        return ' ';
    }
};