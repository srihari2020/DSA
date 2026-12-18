/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
int helper(TreeNode * root, int &ans)
{
    if(root == NULL)
        return 0;
    int L = helper(root->left,ans);
    if(L < 0)
        L = 0;
    int R = helper(root->right,ans);
    if(R < 0)
        R = 0;
    ans = max(ans, root->val + L + R);
    return root->val + max(L,R);
}
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        helper(root, ans);
        return ans;
    }
};