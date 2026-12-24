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
node head=nullptr;
node tail=nullptr;
// vector<int>ans;
node insert(int x){
    node nn=new TreeNode(x);
    nn->right=nullptr;
    nn->left=nullptr;
   if(head==nullptr){
     head=tail=nn;
     return head;
   }
   tail->right=nn;
   tail=nn;
   return head;
}
void create(node root){
    if(root==nullptr)return;
   head=insert(root->val);
    create(root->left);
    create(root->right);
}
    void flatten(TreeNode* root) {
        if(root==nullptr)return;
        create(root);
    //   for(int x:ans){
    //     //cout<<x<<" ";
    //     head=insert(x);
    //   }
    //   while(head){
    //     // cout<<head->val<<"\n";
    //     head=head->right;
    //   }
       root->left=nullptr;
       root->right=head->right;
    //    root=head;
    }
};