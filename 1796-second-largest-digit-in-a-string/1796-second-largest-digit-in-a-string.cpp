class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int mx1 = -1, mx2 = -1;
        for (int i = 0; i < n; i++) {
            if (s[i] <= '9' and s[i] >= '0') {
                int num = s[i] - '0';
                // cout<<num<<endl;
                if (num > mx1) {
                    mx2 = mx1;
                    mx1 = num;
                } else if (num > mx2 and num != mx1) {
                    mx2 = num;
                }
                // cout<<mx1<<" "<<mx2<<endl;
            }
        }
        if (mx1 == mx2)
            return -1;
        return mx2;
    }
};