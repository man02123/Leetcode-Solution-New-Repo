// Last updated: 17/12/2026, 20:29:51
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    vector<int> li ;
15    bool isValidBST(TreeNode* root) {
16        pre(root);
17        bool ans = true;
18
19        for(int i = 1 ;i < li.size() ; i++) {
20            if(li[i] <= li[i-1]) return false;
21        }
22        return ans;
23    }
24
25    void pre(TreeNode* root) {
26        if(root == nullptr) return;
27
28        pre(root->left);
29        li.push_back(root->val);
30        pre(root->right);
31
32    }
33};