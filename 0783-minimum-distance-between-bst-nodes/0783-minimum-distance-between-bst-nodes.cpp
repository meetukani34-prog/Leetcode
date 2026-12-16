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
    TreeNode* pre=NULL;
    int minDiffInBST(TreeNode* root) {
        if(root==NULL){
            return INT_MAX;
        }
        int ans=INT_MAX;
        if(root->left!=NULL){
            int lm=minDiffInBST(root->left);
            ans=min(ans,lm);
        }
        if(pre!=NULL){
            ans=min(ans,root->val-pre->val);
        }
        pre=root;
        if(root->right!=NULL){
            int rm=minDiffInBST(root->right);
            ans=min(ans,rm);
        }
        return ans;
    }
};