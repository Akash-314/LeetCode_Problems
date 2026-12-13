class Solution {
public:
    string sortVowels(string s) {
        int n = s.size();
        unordered_set<char> st = {'a', 'A', 'e', 'E', 'i',
                                  'I', 'o', 'O', 'u', 'U'};
        vector<char> temp;
        for (int i = 0; i < n; i++) {
            if (st.count(s[i])) {
                temp.push_back(s[i]);
            }
        }
        sort(temp.begin(), temp.end());
        int i = 0;
        for (int j = 0; j < n; j++) {
            if (st.count(s[j])) {
                s[j] = temp[i];
                i++;
            }
        }
        return s;
    }
};