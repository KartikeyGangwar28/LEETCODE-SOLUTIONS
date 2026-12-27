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
priority_queue<int>pq;
void trav(TreeNode*root){
    if(!root)return;
    pq.push(root->val);
    trav(root->left);
    trav(root->right);
}
    int getMinimumDifference(TreeNode* root) {
        trav(root);
        int ans=INT_MAX;
        while(!pq.empty()){
            int curr=pq.top();pq.pop();
            int next=-1;
            if(!pq.empty()){
                next=pq.top();
            }
            else return ans;
            int diff=abs(next-curr);
            ans=min(ans,diff);
        }
        return -1;
    }
};