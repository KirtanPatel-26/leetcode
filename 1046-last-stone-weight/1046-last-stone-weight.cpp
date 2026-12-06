class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                if(stones[i] > stones[j]) {
                    int temp = stones[i];
                    stones[i] = stones[j];
                    stones[j] = temp;
                }
            }
        }

        while(n > 1) {
            int a = stones[n-1];
            int b = stones[n-2];

            n -= 2;

            if(a != b) {
                int diff = a - b;

                int pos = n;

                while(pos > 0 && stones[pos-1] > diff) {
                    stones[pos] = stones[pos-1];
                    pos--;
                }

                stones[pos] = diff;
                n++;
            }
        }

        if(n == 0)
            return 0;

        return stones[0];
    }
};