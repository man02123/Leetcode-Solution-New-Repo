// Last updated: 26/12/2026, 20:42:52
1class Solution {
2public:
3    int countSubstrings(string s) {
4        return recur(s);
5    }
6
7    int recur(string s ) {
8        int ans = 0;
9        for(int i = 0 ;i < s.size() ; i++) {
10            for(int j = i ;j < s.size();j++){
11                if( isPal(s,i,j) ) ans++;
12            }
13        }
14        return ans;
15    }
16
17    bool isPal (string &s ,  int lo ,  int hi) {
18        while(hi >= lo) {
19            if(s[hi] != s[lo]) return false;
20            hi--;lo++;
21        }
22        return true;
23    }
24};