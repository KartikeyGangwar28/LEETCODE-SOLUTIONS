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
int ans=0;
    void calc(TreeNode*root,int x){
        if(root==nullptr){
            ans=max(ans,x);
            return;
        }
        calc(root->left,x+1);
        calc(root->right,x+1);
    }
    int maxDepth(TreeNode* root) {
        calc(root,0);
        return ans;
    }
};