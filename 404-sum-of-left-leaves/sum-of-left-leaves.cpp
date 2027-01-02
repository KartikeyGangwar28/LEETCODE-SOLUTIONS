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
typedef TreeNode* node;
    int sumOfLeftLeaves(TreeNode* root) {
        int sum=0;
        int l=1;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
          //  vector<node>temp;
            //int x=q.size();
            //for(int i=0;i<x;i++){
                TreeNode*curr=q.front();q.pop();
                if(curr->left){
                    if(curr->left->left==curr->left->right&&curr->left->left==nullptr)sum+=curr->left->val;
                    q.push(curr->left);
                    }
                if(curr->right)q.push(curr->right);
               // temp.push_back(curr);
           // }
           // if(!temp[0]->left&&!temp[0]->right)sum+=temp[0]->val;
        }
        return sum;
    }
};