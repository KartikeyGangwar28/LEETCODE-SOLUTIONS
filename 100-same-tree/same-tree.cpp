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
queue<node>a,b;
bool bfs(node p,node q){
   a.push(p);
   b.push(q);
   while(!a.empty()&&!b.empty()){
      node x=a.front();
      a.pop();
      node y=b.front();
      b.pop();
     if(x->val!=y->val)return false;
     if(x->right&&y->right){
          if(x->right->val!=y->right->val)return false;
          else{
            a.push(x->right);
            b.push(y->right);
          }
     }
     if(x->left&&y->left){
          if(x->left->val!=y->left->val)return false;
          else{
            a.push(x->left);
            b.push(y->left);
          }
     }
     if(x->left&&!y->left||!x->left&&y->left||x->right&&!y->right||!x->right&&y->right)return false;
   }
   return a.empty()&&b.empty();
}
bool isSameTree(TreeNode* p, TreeNode* q) {
      //  if(p->val!=q->val)return false;
      if(!p&&!q)return true;
      else if(!p&&q||p&&!q)return false;
        return bfs(p,q);
    }
};