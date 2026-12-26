// Last updated: 26/12/2026, 19:50:19
1class Solution {
2public:
3    int dp[101][2];
4    int rob(vector<int>& nums) {
5        memset(dp,-1,sizeof(dp));
6        int n = nums.size();
7        if(n == 1) return nums[0];
8
9        return max(recur(nums.size()-1 , nums , 0) , recur(nums.size()-2 , nums , 1));
10    }
11    int recur(int ind ,  vector<int> &nums , bool takeFirst){
12        
13        if(!takeFirst && ind == 0){
14          return 0;
15        }
16
17       if(ind == 0){
18        return nums[0];
19       }
20    
21       if(ind < 0) return 0;
22
23       if(dp[ind][takeFirst] != -1) return dp[ind][takeFirst] ;
24
25       return  dp[ind][takeFirst]  = max( recur(ind-1 , nums , takeFirst )  , nums[ind] + recur(ind-2 , nums  ,takeFirst));
26    }
27};