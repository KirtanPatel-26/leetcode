class Solution {
public:
    int minimumBuckets(string hamsters) {

        int n = hamsters.length();

        string s = "H" + hamsters + "H";

        for (int i = 0; i < s.length() - 2; i++) {
            if (s[i] == 'H' && s[i+1] == 'H' && s[i+2] == 'H') {
                return -1;
            }
        }

        int total = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                total++;
            }
        }

        int pairs = 0;

        for (int i = 0; i < n - 2; i++) {
            if (hamsters[i] == 'H' &&
                hamsters[i+1] == '.' &&
                hamsters[i+2] == 'H') {

                pairs++;
                i += 2;
            }
        }

        return total - pairs;
    }
};