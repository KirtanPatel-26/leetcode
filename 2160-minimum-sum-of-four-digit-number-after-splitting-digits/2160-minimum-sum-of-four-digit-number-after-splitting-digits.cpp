class Solution {
public:
    int minimumSum(int num) {
        vector<int> v;

        while(num > 0){
            v.push_back(num%10);
            num /= 10;
        }

        sort(v.begin(),v.end());

        int pair1 = v[0]*10 + v[2];
        int pair2 = v[1]*10 + v[3];

        return pair1+pair2;
    }
};