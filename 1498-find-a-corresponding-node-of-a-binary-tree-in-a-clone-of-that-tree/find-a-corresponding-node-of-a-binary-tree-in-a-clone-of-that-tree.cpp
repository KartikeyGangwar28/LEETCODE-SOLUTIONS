/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
typedef TreeNode* node;
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
      queue<node>a,b;
      a.push(original);b.push(cloned);
      while(!a.empty()&&!b.empty()){
        node x=a.front();
        node y=b.front();
           if(x==target)return y;
           a.pop();b.pop();//no need of for loop here because we needn't go in a fixed order;nad we have to push and pop all elements until we reach target node because skipping any one of them will brek the link
           if(x->left)a.push(x->left);
           if(x->right)a.push(x->right);
            if(y->left)b.push(y->left);
           if(y->right)b.push(y->right);
      }
      return nullptr;
    }
};