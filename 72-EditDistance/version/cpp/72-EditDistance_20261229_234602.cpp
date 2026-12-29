// Last updated: 29/12/2026, 23:46:02
1class Solution {
2public:
3int dp[501][501];
4    int minDistance(string w1, string w2) {
5        memset(dp , -1 , sizeof(dp));
6        return recur(w1 ,  w2 , 0 , 0);
7    }
8    int recur(string &w1, string &w2 , int i1 , int i2) {
9        if(i1 >= w1.size()) {
10            return w2.size()-i2;
11        }
12        if(i2 >= w2.size()) {
13            return w1.size()-i1;
14        }
15        if(dp[i1][i2] != -1) return dp[i1][i2];
16        int ans = INT_MAX;
17        if(w1[i1] == w2[i2]){
18         ans = min(ans , recur(w1 , w2 ,  i1+1 ,  i2+1));
19        }
20        int rep = 1 + recur(w1 ,  w2 , i1+1 , i2 + 1);
21        int del = 1 + recur(w1 ,  w2 , i1+1 , i2);
22        int in = 1 + recur(w1 ,  w2 , i1 , i2+1);
23
24        return dp[i1][i2] =  min({ans ,  rep , del , in});
25
26    }
27};
28