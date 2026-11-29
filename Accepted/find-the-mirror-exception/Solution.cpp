class Solution {
public:
    int f(int n){
        int x = 0;
        while(n){
            int d = n % 10;
            n /= 10;
            x = x*10 + d;
        }
        return x;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(int x : nums) st.insert(x);
        int ans = -1;
        for(int x : nums){
            if(!st.count(f(x))){
                ans = x;
                break;
            }
        }
        return ans;
    }
};