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
    int maxLevelSum(TreeNode* root) {
        int level=1,ans=INT_MIN,lans=-1;
        queue<node>q;
        q.push(root);
        while(!q.empty()){
            int x=q.size();
           long long int sum=0;
            for(int i=0;i<x;i++){
                node curr=q.front();
                q.pop();
                sum+=curr->val;
                if(curr->left)q.push(curr->left);
                if(curr->right)q.push(curr->right);
            }
            if(sum>ans){
                    ans=sum;
                    lans=level;
                }
            level++; 
        }
        return lans;
    }
};