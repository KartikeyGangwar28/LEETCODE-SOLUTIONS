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
bool ans=true;
void traverse(TreeNode* root,int x){
    if(root==nullptr)return;
    if(root->val!=x){
        ans=false;return;
    }
    traverse(root->left,x);
    traverse(root->right,x);
}
    bool isUnivalTree(TreeNode* root) {
        traverse(root,root->val);
        return ans;
    }
};