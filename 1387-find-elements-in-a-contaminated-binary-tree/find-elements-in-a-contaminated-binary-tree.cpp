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
// unordered_map<int,int>mp;
unordered_set<int>st;
void recover(Node root){
    if(root==nullptr)return;
    if(root->right!=nullptr){
        root->right->val=(root->val*2)+2;
          st.insert((root->val*2)+2);
          st.insert(root->val);
    }
    if(root->left!=nullptr){
          root->left->val=(root->val*2)+1;
          st.insert((root->val*2)+1);
          st.insert(root->val);
    }
    recover(root->left);
    recover(root->right);
}
    FindElements(TreeNode* root) {
        //mp.resize(1000001);
        head=root;
        root->val=0;
        st.insert(0);
        recover(root);
    }
    bool find(int target) {
        return st.find(target)!=st.end();
    }
};

/**
 * Your FindElements object will be instantiated and called as such:
 * FindElements* obj = new FindElements(root);
 * bool param_1 = obj->find(target);
 */