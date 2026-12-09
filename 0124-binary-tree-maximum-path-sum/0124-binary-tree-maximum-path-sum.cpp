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
    int ans = INT_MIN ;
public:
    int helper(TreeNode* root) {
        if(root == NULL) {
            return 0 ;
        }

        int leftSum = max(0, helper(root->left)) ;
        int rightSum = max(0, helper(root->right)) ;
        
        ans = max({leftSum + rightSum + root->val, root->val, ans}) ;
        return max(leftSum, rightSum) + root->val  ;        
    }

    int maxPathSum(TreeNode* root) {
        helper(root) ;
        return ans ;
    }
};