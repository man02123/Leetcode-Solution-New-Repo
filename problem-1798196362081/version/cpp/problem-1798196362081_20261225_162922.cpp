// Last updated: 25/12/2026, 16:29:22
1class Solution {
2public:
3    int rob(vector<int>& nums) {
4        vector<int> dp(nums.size()+1 , 0);
5        dp[0] = nums[0];
6        if(nums.size() == 1) return nums[0];
7        int ans = 0;
8
9        dp[1] = max(nums[1] , nums[0]); 
10
11        ans = max(dp[1], dp[0]);
12        
13        for(int i = 2 ; i < nums.size();i++){
14            
15            dp[i] = max( nums[i] + dp[i-2]  , dp[i-1]);
16            ans = dp[i];
17        }
18        return ans;
19    }
20};