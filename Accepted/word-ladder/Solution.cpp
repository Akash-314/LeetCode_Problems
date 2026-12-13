class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int b = beginWord.size();
        queue<pair<string, int>> q;
        unordered_set<string> st;
        for (auto s : wordList)
            st.insert(s);

        q.push({beginWord, 1});
        st.erase(beginWord);
        while (!q.empty()) {
            auto s = q.front();
            q.pop();
            int cnt = s.second;
            string word = s.first;
            if (word == endWord)
                return cnt;

            for (int i = 0; i < b; i++) {
                char org = word[i];
                for (char j = 'a'; j <= 'z'; j++) {
                    word[i] = j;
                    if (st.count(word)) {
                        q.push({word, cnt + 1});
                        st.erase(word);
                    }
                }
                word[i] = org;
            }
        }
        return 0;
    }
};