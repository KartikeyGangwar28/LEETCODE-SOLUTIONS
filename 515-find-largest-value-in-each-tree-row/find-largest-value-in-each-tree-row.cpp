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
vector<int>ans;
    vector<int> largestValues(TreeNode* root) {
        if(!root)return ans;
        queue<node>q;
        q.push(root);
        while(!q.empty()){
           int x=q.size();
           int z=INT_MIN;
           for(int i=0;i<x;i++){
            node curr=q.front();
            q.pop();
            z=max(z,curr->val);
            if(curr->left)q.push(curr->left);
                if(curr->right)q.push(curr->right);
           }
           ans.push_back(z);
        }
        return ans;
    }
};
