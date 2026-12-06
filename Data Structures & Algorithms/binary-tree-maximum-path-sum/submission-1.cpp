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
//so there are 2 possibilities ,include this node or select from the right tree(it has left and right ,choose the max path)
class Solution {
public:
    int maxPathSum(TreeNode* root) {
        int maxSum=INT_MIN;
        if (!root) {
            return maxSum;
        }
        dfs(root,maxSum);
        return maxSum;
    }

    int dfs(TreeNode* root,int &maxSum) {
        if (!root) {
            return 0;
        }
        int mrl=std::max(0,dfs(root->left,maxSum));
        int mrr=std::max(0,dfs(root->right,maxSum));
        if (maxSum<root->val+mrl+mrr) {
            maxSum= root->val +mrr+mrl;
        }
        return root->val+max(mrl,mrr);
    }
};
