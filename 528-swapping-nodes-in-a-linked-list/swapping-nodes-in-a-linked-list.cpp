/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
typedef ListNode* node;
int length(node head){
   node temp=head;
   int l=0;
   while(temp){
    l++;
    temp=temp->next;
   }
   return l;
}
    ListNode* swapNodes(ListNode* head, int k) {
        int l=length(head);
       // int x=k;
       int fromright=l-k+1;
        node temp=head;
        node first=nullptr,second=nullptr;
        while(k>1&&fromright>1){
            k--;
            fromright--;
            temp=temp->next;
        }
        if(k==1){
            first=temp;
            while(fromright>1){
                fromright--;
                temp=temp->next;
            }
            second=temp;
        }
        else{ second=temp;
        
            while(k>1){
                k--;
                temp=temp->next;
            }
            first=temp;
            }
            int z=first->val;
            first->val=second->val;
            second->val=z;
            return head;
        // while(k>1){
        //     k--;
        //     temp=temp->next;
        // }
        // node left=temp;
        // temp=head;
        // while(fromright>1){
        //     fromright--;
        //     temp=temp->next;
        // }
        // node right=temp;
        // int z=left->val;
        // left->val=right->val;
        // right->val=z;
        // return head;
//equating both in one loop is not suitable because is some cases fromright index might be smaller than fromleft so we will have to take extra edge case handling,instead two loops do the same job in same asymtotic complexity;
    }
};