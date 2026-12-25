// Last updated: 25/12/2026, 15:35:34
1class Solution {
2public:
3    int dp[50]; 
4    int climbStairs(int n) {
5        memset(dp , -1 , sizeof(dp));
6
7        return recur(n);
8    }
9    int recur(int n){
10        if(n <= 0) return 1;
11
12        if(n == 1) return 1;
13        if(dp[n] != -1) return dp[n];
14        return dp[n] = recur(n-1) + recur(n-2); 
15    }
16};