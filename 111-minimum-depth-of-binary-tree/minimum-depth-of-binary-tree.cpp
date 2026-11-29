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
typedef TreeNode* Node;
int ans=INT_MAX;
void calc(Node root,int x){
    if(root==nullptr){
     //   ans=min(ans,x);this will caculate answer as 1 for skewed binary tree;a leaf node is a node that has both right and left ptr pointing to nullptr;
        return;
    }
    if(root->left==root->right&&root->right==nullptr){
        ans=min(ans,x+1);
        return;
    }
    calc(root->left,x+1);
    calc(root->right,x+1);
}

    int minDepth(TreeNode* root) {
        calc(root,0);
        if(ans==INT_MAX)return 0;
        return ans;
    }
};