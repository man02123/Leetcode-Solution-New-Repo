// Last updated: 16/12/2026, 19:53:06
1class Solution {
2public:
3    vector<vector<int>> fourSum(vector<int>& nums, int tar) {
4        vector<vector<int>> ans;
5
6        sort(begin(nums) , end(nums));
7
8        for (int i = 0 ; i < nums.size();i++) {
9
10           if(i > 0 && nums[i]== nums[i-1])continue;
11
12           for(int j = i+1 ; j < nums.size() ;j++) {
13
14              if(j > i+1 && nums[j] == nums[j-1])continue;
15
16              int l = j+1 ,  r = nums.size()-1;
17
18              while(l < r) {
19                long long sum = ((long long)(nums[i] + nums[j]) + (long long)(nums[l] + nums[r]));
20
21                if(sum > tar){
22                    r--;
23                }
24                else if(sum < tar){
25                    l++;
26                }
27                else {
28    
29                    ans.push_back({nums[i]  ,  nums[j]  ,  nums[l] ,  nums[r]});
30
31                    l++;
32                    //r--;
33
34                    while(l < r && nums[l] == nums[l-1])l++;
35                    while(l < r && nums[r] == nums[r-1])r--;
36
37                }
38              }
39
40           }
41
42        }
43        return ans;
44    }
45};