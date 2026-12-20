class Solution {
private:
    long minCost(int num, long target){
        if((num & target) == target) return 0;
        int p = -1;
        for(int i=30; i>=0; i--){
            if((num & (1<<i)) == 0 && (target & (1<<i)) != 0){
                p=i;
                break;
            }
        }
        long mask = (1LL<<(p+1)) - 1;
        long left = (~mask & num); 
        long right = (mask & target);
        long val = left | right;

        return val - num;
    }
    int solve(vector<int>& nums, int k, int m){
        long ans = 0;
        for(int i=30;i>=0;i--){
            long mask = ans|(1<<i);
            vector<long> cost(nums.size(), 0);
            for(int j=0;j<nums.size();j++){
                cost[j] = minCost(nums[j], mask);
            }
            sort(cost.begin(), cost.end());
            long op = 0;
            for(int j=0;j<m;j++){
                op += cost[j];
                if(op > k) break;
            }
            if(op <= k) ans = mask;
        }
        return ans;
    }
public:
    int maximumAND(vector<int>& nums, int k, int m) {
        return solve(nums,k,m);
    }
};