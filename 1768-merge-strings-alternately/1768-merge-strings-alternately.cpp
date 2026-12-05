class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int j=0;
        string number = "";

        while(i<word1.size() && j< word2.size()){
            number += word1[i];
            number += word2[j];
            i++;
            j++;
        }

        while(j<word2.size()){
            number += word2[j];
            j++;
        }

        while(i<word1.size()){
            number += word1[i];
            i++;
        }
        return number;
    }
};