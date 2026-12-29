// Last updated: 29/12/2026, 23:14:21
1class Solution {
2public:
3int dp[13][10002];
4    int coinChange(vector<int>& c, int a) {
5        memset(dp , -1 , sizeof(dp));
6
7        int ans = fun(c , a , 0) ;
8        return (ans == 10001) ? -1 : ans;
9
10    }
11
12    int fun (vector<int>& c, int a ,  int ind) {
13
14        if(a == 0) return 0;
15
16        if(a < 0 || ind >= c.size()) return 10001;
17
18        if(dp[ind][a] != -1) return dp[ind][a];
19
20        int t = 1 + fun(c , a - c[ind] , ind);
21        int nt = fun(c , a  , ind+1);
22
23        return dp[ind][a] =  min(t, nt);
24
25
26    }
27};