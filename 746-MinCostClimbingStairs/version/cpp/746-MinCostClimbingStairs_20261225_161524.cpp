// Last updated: 25/12/2026, 16:15:24
1class Solution {
2public:
3    int minCostClimbingStairs(vector<int>& c) {
4        int curr = c[0];
5        int pr = c[1];
6        int l = c[0];
7
8        if(c.size() <=2 ){
9            return min(pr, l);
10        }
11
12        for(int i = 2 ; i < c.size() ; i++) {
13          
14          curr = min(pr,l) + c[i];
15          l = pr;
16          pr = curr;
17
18        }
19        return min(l , pr);
20    }
21};