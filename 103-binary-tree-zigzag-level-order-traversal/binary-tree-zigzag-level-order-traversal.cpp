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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
          vector<vector<int>>ans;
        if(root==nullptr)return ans;//ans galat aa raha hai because previous level ka insertion matter karta hai;
        //alternate is normal bfs and odd index wale elements ka reverse kardo;
        queue<node>q;
        q.push(root);
      //  bool flag=true;
        while(!q.empty()){
           int x=q.size();
           vector<int>temp;
         //  if(flag){//l to r else r to l;
            //flag=false;
            for(int i=0;i<x;i++){
                node curr=q.front();
                q.pop();
                if(curr->left)q.push(curr->left);
                if(curr->right)q.push(curr->right);
                temp.push_back(curr->val);
            }
            ans.push_back(temp);

           }
        //    else{
        //     flag=true;
        //     for(int i=0;i<x;i++){
        //         node curr=q.front();
        //         q.pop();
        //         if(curr->right)q.push(curr->right);
        //         if(curr->left)q.push(curr->left);
        //         temp.push_back(curr->val);
        //     }
        //     ans.push_back(temp);

        //    }
       // }
       int n=ans.size();
       for(int i=1;i<n;i+=2){
        reverse(ans[i].begin(),ans[i].end());
       }
        return ans;
        // queue<TreeNode*>q;
        // q.push(root);
        //  bool flag=true;
        // while(!q.empty()){
        //     int x=q.size();
        //     vector<int>temp;
        //     if(!flag){
        //     for(int i=0;i<x;i++){
        //         TreeNode*curr=q.front();
        //         q.pop();
        //         if(curr->left)q.push(curr->left);
        //         if(curr->right)q.push(curr->right);
        //         temp.push_back(curr->val);
        //     }
        //     ans.push_back(temp);
        //     flag=true;
        //     }
        //     else{
        //         flag=false;
        //         for(int i=0;i<x;i++){
        //         TreeNode*curr=q.front();
        //         q.pop();
        //         if(curr->right)q.push(curr->right);
        //         if(curr->left)q.push(curr->left);
        //         temp.push_back(curr->val);
        //     }
        //     ans.push_back(temp);
        //     }
        // }
       return ans;
    }
};