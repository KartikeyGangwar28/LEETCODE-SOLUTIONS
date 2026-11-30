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
class FindElements {
public:
typedef TreeNode* Node;
Node head=nullptr;
map<int,int>mp;
void recover(Node root){
    if(root==nullptr)return;
    if(root->right!=nullptr){
        root->right->val=(root->val*2)+2;
          mp[(root->val*2)+2]++;
          mp[root->val]++;
    }
    if(root->left!=nullptr){
          root->left->val=(root->val*2)+1;
          mp[(root->val*2)+1]++;
          mp[root->val]++;
    }
    recover(root->left);
    recover(root->right);
}
    FindElements(TreeNode* root) {
        head=root;
        root->val=0;
        recover(root);
    }
    bool find(int target) {
        return mp.count(target)!=0;
    }
};

/**
 * Your FindElements object will be instantiated and called as such:
 * FindElements* obj = new FindElements(root);
 * bool param_1 = obj->find(target);
 */