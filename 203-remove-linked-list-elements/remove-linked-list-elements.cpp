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
// ListNode* deleteNode(ListNode*prev,ListNode*ptr){
//     ListNode*temp=ptr;
//     prev->next=ptr->next;
//     // ptr->next =ptr->next->next;
//    // ptr=ptr->next;
//     delete temp;
//         // prev->next=prev->next->next;
//         // ptr->next=nullptr;
//       //  delete ptr;
//       return prev;
// }
typedef ListNode* node;
    ListNode* removeElements(ListNode* head, int val) {
        if(head==nullptr)return head;
        node newhead=nullptr,newtail=nullptr;
        while(head){
            if(head->val!=val){
                if(newhead==nullptr){
                    newhead=newtail=head;
                }
                else{
                    newtail->next=head;
                    newtail=head;
                }
            }
            head=head->next;
        }
       if(newtail)newtail->next=nullptr;
        return newhead;
        // ListNode*ptr=head;
        // ListNode*prev=ptr;
        // bool flag=false;
        // while(ptr){
        //     if(ptr->val!=val){flag=true;break;}
        //     ptr=ptr->next;
        // }
        // if(!flag)return nullptr;
        // ptr=head;
        // while(ptr){
        //     if(ptr->val==val){
        //         ptr=deleteNode(prev,ptr);
        //     }
        //      else{
        //         prev=ptr;
        //         ptr=ptr->next;
        //     }
        // }
        
         
       // return head;
    }
};