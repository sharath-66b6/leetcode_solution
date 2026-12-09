class Solution {
    int solve(vector<int>& rods, int idx, int dif, vector<vector<int>>& dp){
        
        if(idx < 0){
            if(dif == 0) return 0;
            return -1e9;
        }
        if(dp[idx][dif+5000] != -1) return dp[idx][dif+5000];

        int n = solve(rods, idx-1, dif, dp);
        int lt = rods[idx] + solve(rods, idx-1, dif+rods[idx], dp);
        int rt = rods[idx] + solve(rods, idx-1, dif-rods[idx], dp);

        return dp[idx][dif+5000] = max({n,lt,rt});
    }
public:
    int tallestBillboard(vector<int>& rods) {
        vector<vector<int>> dp(rods.size(), vector<int> (10001, -1));
        return solve(rods, rods.size()-1, 0, dp)/2;
    }
};