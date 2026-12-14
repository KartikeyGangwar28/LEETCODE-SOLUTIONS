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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double>ans;
        queue<node>q;
        q.push(root);
        while(!q.empty()){
            int x=q.size();
            double sum=0,count=0;
            for(int i=0;i<x;i++){
                node curr=q.front();
                q.pop();
                sum+=curr->val;count++;
                if(curr->right)q.push(curr->right);
                if(curr->left)q.push(curr->left);
            }
            ans.push_back(sum/count);
        }
        return ans;
    }
};