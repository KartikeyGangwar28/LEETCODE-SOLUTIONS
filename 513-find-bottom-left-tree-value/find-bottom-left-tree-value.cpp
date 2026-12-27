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
    int findBottomLeftValue(TreeNode* root) {
     //basically first element of last level
     queue<node>q;
     int latest=-1;
     //vector<vector<int>>store; 
     q.push(root);  
     while(!q.empty()){
        int x=q.size();
        vector<int>temp;
        for(int i=0;i<x;i++){
            node curr=q.front();q.pop();
            if(curr->left)q.push(curr->left);
            if(curr->right)q.push(curr->right);
             temp.push_back(curr->val);
        }
        //store.push_back(temp);
        latest=temp[0];
     }
    //  int n=store.size();
    //  return store[n-1][0];
    return latest;
    }
};