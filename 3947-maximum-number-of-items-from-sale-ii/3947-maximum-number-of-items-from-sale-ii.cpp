class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        int minPrice = INT_MAX;
        int maxFactor = 0;

        for (int i = 0; i < n; i++) {
            minPrice = min(minPrice, items[i][1]);
            maxFactor = max(maxFactor, items[i][0]);
        }

        vector<int> freq(maxFactor + 1, 0);

        for (int i = 0; i < n; i++) {
            freq[items[i][0]]++;
        }

        vector<int> gain(maxFactor + 1, 0);

        for (int i = 1; i <= maxFactor; i++) {
            for (int j = i; j <= maxFactor; j += i) {
                gain[i] += freq[j];
            }

            gain[i]--;
        }

        vector<pair<int, int>> deals;

        for (int i = 0; i < n; i++) {
            int factor = items[i][0];
            int price = items[i][1];

            if (price < 2 * minPrice && gain[factor] > 0) {
                deals.push_back({price, gain[factor]});
            }
        }

        sort(deals.begin(), deals.end());

        long long ans = 0;

        for (int i = 0; i < deals.size(); i++) {
            int price = deals[i].first;
            int count = deals[i].second;

            int take = min(count, budget / price);

            ans += 2LL * take;
            budget -= take * price;
        }

        ans += budget / minPrice;

        return ans;
    }
};