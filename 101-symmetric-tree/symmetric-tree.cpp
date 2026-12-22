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
    bool isSymmetric(TreeNode* root) {
        if(!root)return true;
        //  vector<vector<int>>store;
          queue<TreeNode*>q;
          q.push(root);
          while(!q.empty()){
            vector<int>temp;
            int x=q.size();
            for(int i=0;i<x;i++){
            TreeNode*curr=q.front();
            q.pop();
            if(curr==nullptr){
                temp.push_back(-101);
                continue;
            }
            if(curr->left)q.push(curr->left);
            else q.push(nullptr);
            if(curr->right)q.push(curr->right);
            else q.push(nullptr);
            temp.push_back(curr->val);
            }
            int n=temp.size();
            for(int i=0,j=n-1;i<j;i++,j--){
                if(temp[i]!=temp[j])return false;
            }
           // store.push_back(temp);
          }
        //   int n=store.size();
        //   for(int i=1;i<n;i++){
        //     int x=store[i].size();
        //     for(int j=0,k=x-1;j<k;j++,k--){
        //         if(store[i][j]!=store[i][k])return false;
        //     }
        //   }
          return true;
          
    }
};