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
    bool isEvenOddTree(TreeNode* root) {
        //int l=1,flag=false;
        if(root->val%2==0)return false;
        vector<vector<int>>ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
             int x=q.size();
             vector<int>temp;
             for(int i=0;i<x;i++){
            TreeNode*curr=q.front();
             q.pop();
             if(curr->left){
                // if(l%2==1){
                //     if(curr->left->val%2!=0)return false;
                // }
                // else if(l%2==0){
                //     if(curr->left->val%2==0)return false;
                // }
                q.push(curr->left);
             }
             if(curr->right){
                // if(l%2==1){
                //     if(curr->right->val%2!=0)return false;
                // }
                // else if(l%2==0){
                //     if(curr->right->val%2==0)return false;
                // }
                q.push(curr->right);
             }
             temp.push_back(curr->val);
        }
        ans.push_back(temp);
           // l++;
 }
 int n=ans.size();
 for(int i=0;i<n;i++){
       int x=ans[i].size();
       for(int j=0;j<x;j++){
        if(i%2==0){
            if(ans[i][j]%2==0)return false;
            if(j!=0&&ans[i][j-1]>=ans[i][j])return false;
        }
        else{
            if(ans[i][j]%2!=0)return false;
            if(j!=x-1&&ans[i][j]<=ans[i][j+1])return false;
        }
       }
 }
     return true;
    }
};