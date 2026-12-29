// Last updated: 29/12/2026, 23:44:30
1class Solution {
2public:int dp[501][501];
3    int minDistance(string w1, string w2) {
4        memset(dp,-1,sizeof(dp));
5        return recur(w1,w2,0,0);
6    }
7    int recur(string& w1,string &w2,int ind1,int ind2)
8    {
9        if(ind1==w1.size() && ind2==w2.size())
10            return 0;
11        int m=w2.size();
12        int n=w1.size();
13        if(ind1>=w1.size())
14            return abs(m-ind2);
15        if(ind2>=w2.size())
16            return abs(n-ind1);
17        if(dp[ind1][ind2]!=-1)
18            return dp[ind1][ind2]; 
19        
20        
21        if(w1[ind1]==w2[ind2])
22        {
23            return dp[ind1][ind2]=recur(w1,w2,ind1+1,ind2+1);
24        }
25        else
26            return dp[ind1][ind2]=min({1+recur(w1,w2,ind1+1,ind2),1+recur(w1,w2,ind1+1,ind2+1),1+recur(w1,w2,ind1,ind2+1)});
27        
28        
29    }
30};