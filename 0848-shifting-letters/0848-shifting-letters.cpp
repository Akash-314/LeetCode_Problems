class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();
        vector<long long> pre(n);
        pre[n - 1] = shifts[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            pre[i] = pre[i + 1] + shifts[i];
        }
        for (int i = 0; i < n; i++) {
            if (pre[i] + s[i] > 'z') {
                long long sft = (pre[i] + (s[i] - 'a')) % 26;
                s[i] = 'a' + sft;
            } else {
                s[i] = pre[i] + s[i];
            }
        }
        // for (char i = 'a'; i <= 'z'; i++)
        //     cout << i << "->" << i - 'a' + 1<<endl;
        return s;
    }
};