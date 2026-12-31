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
    int minDiffInBST(TreeNode* root) {
        int mn=INT_MAX;
        queue<node>q;q.push(root);
        vector<int>store;
        while(!q.empty()){
            node curr=q.front();
            q.pop();
            if(curr->left){
                q.push(curr->left);
                mn=min(mn,abs(curr->val-curr->left->val));
            }
            if(curr->right){
                q.push(curr->right);
                mn=min(mn,abs(curr->val-curr->right->val));
            }
            if(mn==0)return mn;
           store.push_back(curr->val);
        }
        sort(store.begin(),store.end());
       int x=store.size();
       for(int i=0;i<x-1;i++){
        mn=min(mn,store[i+1]-store[i]);
        if(mn==0)return mn;
       }
       return mn;
    }
};