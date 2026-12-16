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
    TreeNode* invertTree(TreeNode* root) {
        if(!root)return root;
        deque<node>q;
        q.push_back(root);
        while(!q.empty()){
           int x=q.size();
        for(int i=0;i<x;i++){
               node curr=q.front();
               q.pop_front();
               if(curr){
               q.push_back(curr->left);
               q.push_back(curr->right);
               swap(curr->left,curr->right);
               }
        //    
        }
    //     int l=0,r=q.size()-1;
    //      while(l<r){
    //          swap(q[l],q[r]);
    //         l++;r--;
    //   }
     }
        return root;
    }
};