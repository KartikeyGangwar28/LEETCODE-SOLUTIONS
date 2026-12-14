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
class CBTInserter {
public:
typedef TreeNode* node;
node head;
    CBTInserter(TreeNode* root) {
        head=root;
    }
    int traverse(node head,int val){
       queue<node>q;
       q.push(head);
       node n=new TreeNode(val);
        while(!q.empty()){
            node curr=q.front();
            q.pop();
            if(curr->left==nullptr){
                curr->left=n;
                return curr->val;
            }
        else if(curr->right==nullptr){
            curr->right=n;
            return curr->val;
        }
        if(curr->left)q.push(curr->left);
        if(curr->right)q.push(curr->right);
        }
        return -1;
    }
    int insert(int val) {
        return traverse(head,val);
    }
    
    TreeNode* get_root() {
        return head;
    }
};

/**
 * Your CBTInserter object will be instantiated and called as such:
 * CBTInserter* obj = new CBTInserter(root);
 * int param_1 = obj->insert(val);
 * TreeNode* param_2 = obj->get_root();
 */