class Solution {
public:
    int n;
    int minimumBuckets(string hamsters) {
        n = hamsters.size();
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                if (i - 1 >= 0 and hamsters[i - 1] == '#')
                    continue;
                if (i + 1 < n and hamsters[i + 1] != 'H') {
                    if (hamsters[i + 1] == '.') {
                        cnt++;
                        hamsters[i + 1] = '#';
                    } else
                        return -1;
                } else if (i - 1 >= 0 and hamsters[i - 1] != 'H') {
                    if (hamsters[i - 1] == '#')
                        continue;
                    else {
                        cnt++;
                        hamsters[i - 1] = '#';
                    }
                } else {
                    return -1;
                }
            }
        }
        cout << hamsters;
        return cnt;
    }
};