class Solution {
public:
    int minLights(vector<int>& l) {
        int n = l.size();
        vector<bool> b(n);
        vector<int> d(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (l[i] != 0) {
                int left = max(0, i - l[i]);
                int right = min(n - 1, i + l[i]);
                d[left]++;
                d[right + 1]--;
            }
        }
        int bulb = 0;
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += d[i];
            if (curr > 0) {
                b[i] = true;
            }
        }

        int i = 0;
        while (i < n) {
            if (b[i]) {
                i++;
            } else {
                bulb++;
                if (i + 1 < n)
                    i += 3;
                else
                    i++;
            }
        }
        return bulb;
    }
};