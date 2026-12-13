class Solution {
public:
    bool prime(int n){
        if(n <= 1) return false;
        for(int i = 2; i*i <= n; i++){
            if(n % i == 0) return false;
        }
        return true;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        return (n+1)/2;
    }
};