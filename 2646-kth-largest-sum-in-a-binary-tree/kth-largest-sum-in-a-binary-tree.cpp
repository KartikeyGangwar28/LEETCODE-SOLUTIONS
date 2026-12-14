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
    long long kthLargestLevelSum(TreeNode* root, int k) {
                   queue<node>q;
                   q.push(root);
                  // int sum=0;
                //    priority_queue<long long int>pq;
                vector<long long int>pq;
                   while(!q.empty()){
                    int x=q.size();
                    long long int sum=0;
                    for(int i=0;i<x;i++){
                        node curr=q.front();q.pop();
                       sum+=curr->val;
                        if(curr->left)q.push(curr->left);
                        if(curr->right)q.push(curr->right);
                    }
                    pq.push_back(sum);
                   }
                   if(pq.size()<k)return -1;
                //    while(k>1){//empty check is not needed as i already checked size above
                //     k--;
                //     pq.pop();
                //    }
                sort(pq.begin(),pq.end(),[](const long long int a,const long long int b){
                       return a>b;
                });
                return pq[k-1];
                  // return pq.top();
    }
};