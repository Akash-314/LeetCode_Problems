class Solution {
public:
    string discountPrices(string sen, int discount) {
        int n = sen.size();
        string ans = "";
        int i = 0;

        while (i < n) {
            if (sen[i] == '$' && (i == 0 || sen[i - 1] == ' ')) {
                i++;
                string a = "";

                while (i < n && sen[i] >= '0' && sen[i] <= '9') {
                    a += sen[i];
                    i++;
                }

                if (a != "" && (i == n || sen[i] == ' ')) {
                    long long b = stoll(a);
                    double dis = b * (100.0 - discount) / 100.0;

                    stringstream ss;
                    ss << fixed << setprecision(2) << dis;
                    ans += "$" + ss.str();
                } else {
                    ans += "$" + a;
                }
            } else {
                ans += sen[i];
                i++;
            }
        }

        return ans;
    }
};