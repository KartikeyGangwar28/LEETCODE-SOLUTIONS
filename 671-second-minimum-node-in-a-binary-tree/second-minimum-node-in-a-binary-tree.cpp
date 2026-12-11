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
priority_queue<int,vector<int>,greater<int>>pq;
void trav(TreeNode*root){
    if(root==nullptr)return;
    trav(root->left);
    pq.push(root->val);
    trav(root->right);
}
    int findSecondMinimumValue(TreeNode* root) {
        trav(root);
         int top=pq.top();
         pq.pop();
         while(!pq.empty()&&pq.top()==top){
            pq.pop();
         }
         if(pq.empty())return -1;
         return pq.top();
    }
};