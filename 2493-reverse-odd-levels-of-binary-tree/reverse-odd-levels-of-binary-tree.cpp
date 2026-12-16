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
    TreeNode* reverseOddLevels(TreeNode* root) {
        deque<TreeNode*>dq;
        dq.push_back(root);
        int l=1;
        while(!dq.empty()){
            int x=dq.size();
            for(int i=0;i<x;i++){
                TreeNode*curr=dq.front();
                dq.pop_front();
                if(curr->left)dq.push_back(curr->left);
                if(curr->right)dq.push_back(curr->right);
            }
            if(l%2!=0){
                int left=0,r=dq.size()-1;
                while(left<r){
                    swap(dq[left]->val,dq[r]->val);
                    left++;r--;
                }
            }
            l++;
        }
        return root;
    }
};