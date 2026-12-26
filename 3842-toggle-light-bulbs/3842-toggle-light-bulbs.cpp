class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> s;
        vector<int> ans;
        for (int i = 0; i < bulbs.size(); i++) {
            if (s.find(bulbs[i]) != s.end()) {
                s.erase(bulbs[i]);
                continue;
            }
            s.insert(bulbs[i]);
        }
        for (int ele : s) {
            ans.push_back(ele);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};