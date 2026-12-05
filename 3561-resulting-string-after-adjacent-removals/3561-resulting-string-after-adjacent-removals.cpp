class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (!st.empty()) {
                if (abs(st.top() - s[i]) == 1 or abs(st.top() - s[i]) == 25) {
                    st.pop();
                } else
                    st.push(s[i]);
            } else
                st.push(s[i]);
        }
        string ans = "";
        while (st.size() > 0) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};