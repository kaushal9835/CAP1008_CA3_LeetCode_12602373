int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int ans = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > ans) {
            ans = prices[i] - minPrice;
        }
    }

    return ans;
}
