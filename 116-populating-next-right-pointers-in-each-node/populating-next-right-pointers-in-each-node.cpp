/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
typedef Node* node;
    Node* connect(Node* root) {
        //har level ke last element ka right=nullptr;
        //har level ke last ke pahle element ka right=curr->right;
        if(!root)return root;
        queue<node>q;
        vector<vector<node>>store;
        q.push(root);
        while(!q.empty()){
            int x=q.size();
            vector<node>temp;
            for(int i=0;i<x;i++){
                node curr=q.front();q.pop();
               // if(q.empty())curr->next=nullptr;
              //  else curr->next=q.front();
                if(curr->left)q.push(curr->left);
                if(curr->right)q.push(curr->right);
                temp.push_back(curr);
            }
            //store.push_back(temp);
            int n=temp.size();
            for(int i=0;i<n;i++){
                if(i==n-1)temp[i]->next=nullptr;
                else temp[i]->next=temp[i+1];
            }
        }
    //   int n=store.size();
    //   for(int i=0;i<n;i++){
    //     int x=store[i].size();
    //     for(int j=0;j<x;j++){
    //         if(j==x-1){
    //             store[i][j]->next=nullptr;
    //         }
    //         else {
    //             store[i][j]->next=store[i][j+1];
    //         }
    //     }
    //   }
      return root;
    }
};