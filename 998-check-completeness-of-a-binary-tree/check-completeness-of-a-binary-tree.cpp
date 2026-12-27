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
    bool isCompleteTree(TreeNode* root) {
        vector<vector<int>>ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int x=q.size();
            vector<int>temp;
            for(int i=0;i<x;i++){
                TreeNode* curr=q.front();q.pop();
                if(!curr)temp.push_back(0);
                else temp.push_back(curr->val);
                if(curr){
                q.push(curr->left);
                q.push(curr->right);
                }
            }
            int n=temp.size();
            for(int i=0;i<n;i++){
                if(temp[i]==0){
                    while(i<n){
                        //cout<<temp[i]<<" ";
                        if(temp[i]!=0)return false;
                        i++;
                    }
                }
            // for(int x:temp)cout<<x<<" ";
            // cout<<"\n";
            }
          //  cout<<"\n";
            ans.push_back(temp);
        }
        int n=ans.size();
        for(int i=0;i<n;i++){
            int x=ans[i].size();
            for(int j=0;j<x;j++){
              //cout<<ans[i][j]<<" ";
               if(ans[i][j]==0&&i<n-2)return false;
            }
           // cout<<"\n";
        }
        return true;
    }
};