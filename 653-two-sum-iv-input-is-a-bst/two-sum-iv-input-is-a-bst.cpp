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
bool flag=false;
unordered_set<int>mp;
void traverse(TreeNode*root,int k){
    if(root==nullptr)return;
    int more=k-root->val;
    if(mp.find(more)!=mp.end()){flag=true;}
    mp.insert(root->val);//++;
    traverse(root->left,k);
    traverse(root->right,k);
}
    bool findTarget(TreeNode* root, int k) {
        traverse(root,k);
        return flag;
        // unordered_map<int,int>mp;
        // queue<TreeNode*>q;
        // q.push(root);
        // while(!q.empty()){
        //       TreeNode*curr=q.front();
        //       q.pop();
        //       int more=k-curr->val;
        //       if(mp[more]!=0)return true;
        //       mp[curr->val]++;
        //       if(curr->right)q.push(curr->right);
        //       if(curr->left)q.push(curr->left);
        // }
        // return false;
    }
};