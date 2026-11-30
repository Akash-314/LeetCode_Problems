class Cashier {
public:
    int N, dis;
    int i;
    unordered_map<int, int> mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N = n;
        dis = discount;
        for (int j = 0; j < prices.size(); j++) {
            mp[products[j]] = prices[j];
        }
        i = 1;
    }

    double getBill(vector<int> product, vector<int> amount) {
        double ans = 0;
        for (int j = 0; j < product.size(); j++) {
            ans += mp[product[j]] * amount[j];
        }
        if (i % N == 0) {
            ans = ans * ((100.0 - dis) / 100.0);
        }
        i++;
        return ans;
    }
};