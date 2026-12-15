// Last updated: 15/12/2026, 20:22:43
1class Solution {
2public:
3    vector<vector<int>> threeSum(vector<int>& nums) {
4        sort(begin(nums) , end(nums));
5
6        int i = 0 , j = 0 , k = 0;
7        vector<vector<int>> ans;
8
9        for( i = 0 ;i  < nums.size() ;i++) {
10
11          if(i > 0  && nums[i-1] == nums[i] )continue;
12
13       
14            int l = i+1 , r = nums.size()-1;
15
16            while(l < r) {
17                int sum = nums[i] + nums[l] + nums[r];
18
19               if(sum < 0){
20                 l++;
21                }else if(sum  > 0){
22                  r--;
23                }
24                else {
25                    ans.push_back({nums[i] , nums[l]  , nums[r]});
26                    l++; r--;
27                    while(l < r && nums[l] == nums[l - 1]) l++;
28                    while(l < r && nums[r] == nums[r + 1]) r--;
29                }
30
31                
32            }
33
34
35        }
36        return ans;
37
38    }
39};