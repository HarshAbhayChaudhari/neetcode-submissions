class Solution {
public:
    int recursion(int n, vector<int>&dp){
        if(n==0 || n==1)return 1;

        if(dp[n]!=-1)return dp[n];
        return dp[n] = recursion(n-1, dp) + recursion(n-2, dp);
    }
    int climbStairs(int n) {
        vector<int>dp(n+1, -1);
        dp[0]=1;
        dp[1]=1;
        return recursion(n, dp);
        //if(n == 0 || n == 1)return 1;
        
        //return climbStairs(n-1) + climbStairs(n-2);
    }
};
