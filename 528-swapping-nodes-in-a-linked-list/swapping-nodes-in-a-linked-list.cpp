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
        int x=k;
        node temp=head;
        while(x>1){
            x--;
            temp=temp->next;
        }
        node left=temp;
        int fromright=l-k+1;
        temp=head;
        while(fromright>1){
            fromright--;
            temp=temp->next;
        }
        node right=temp;
        int z=left->val;
        left->val=right->val;
        right->val=z;
        return head;

    }
};