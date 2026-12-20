class Solution {
public:
    int countAsterisks(string s) {
        int count = 0;
        int flag = 0;

        for(int i=0;i<s.size();i++){
            if(s[i] == '|'){
                flag++;
            }

            else if(s[i] == '*' && flag%2 == 0){
                count++;
            }
        }

        return count;
    }
};