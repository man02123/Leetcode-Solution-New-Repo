// Last updated: 25/12/2026, 15:40:20
1class Solution {
2public:
3    int dp[50]; 
4    int climbStairs(int n) {
5        int prev = 1 , l = 1;
6        int curr = 1;
7        for(int i = 2;i <=n ;i++){
8          curr = prev + l;
9          l = prev;
10          prev = curr;
11        }
12
13        return curr;
14    }
15    // int recur(int n){
16    //     if(n <= 0) return 1;
17
18    //     if(n == 1) return 1;
19    //     if(dp[n] != -1) return dp[n];
20    //     return dp[n] = recur(n-1) + recur(n-2); 
21    // }
22};