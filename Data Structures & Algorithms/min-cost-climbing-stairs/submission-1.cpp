class Solution {
public:
    int recursion(int ind, vector<int>&cost, vector<int>&dp){
        if(ind == 0 || ind == 1)return cost[ind];
        if(dp[ind]!=-1)return dp[ind];
        return dp[ind] = min(cost[ind] + recursion(ind-1, cost, dp), 
        cost[ind] + recursion(ind-2, cost, dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        cost.push_back(0);
        vector<int>dp(n+1, -1);
        return recursion(n, cost, dp);
    }
};
