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
typedef ListNode* Node;
// ListNode*root=nullptr;
// ListNode* create(ListNode*root,int x){
//     ListNode*nn= new ListNode(x);
//     if(root==nullptr){
//         root=nn;
//         return root;
//     }
//     ListNode*temp=root;
//     while(temp->next!=nullptr){
//         temp=temp->next;
//     }
//     temp->next=nn;
//     return root;
// }
Node reversed(Node head){
    Node curr=head;
    Node prev=nullptr;
    while(curr){
        Node next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}
    ListNode* removeNodes(ListNode* head) {
        head=reversed(head);
        Node temp=head;
        int mx=head->val;
        temp=temp->next;
        Node newhead=nullptr,newtail=nullptr;
        while(temp){
            if(temp->val>=mx){
                mx=temp->val;
            }
            else{
                temp->val=0;
            }
            temp=temp->next;
        }
        head=reversed(head);
        while(head){
            if(head->val!=0){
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
        newtail->next=nullptr;
        return newhead;

        // ListNode*temp=head;
        // deque<int>st;
        // while(temp){
        //     if(st.empty()||st.back()>=temp->val){
        //         st.push_back(temp->val);
        //     }
        //     else{
        //         while(!st.empty()&&st.back()<temp->val){
        //            st.pop_back();
        //         }
        //         st.push_back(temp->val);
        //     }
        //     temp=temp->next;
        // }
        // for(const auto&val:st){
        //     root=create(root,val);
        // }
        // return root;

    //   int mx=INT_MIN;
    //   ListNode*m=NULL;
    //   while(temp){
    //    if(temp->val>mx){
    //     mx=temp->val;
    //    }
    //     temp=temp->next;
    //   }
    //   if(mx==head->val){
    //     head->next=nullptr;
    //     return head;
    //   }
    //   ListNode*newHead=nullptr;
    //   ListNode*temp=head;
    //   ListNode*mover=head;
    //   while(temp->next){
    //     if(temp->val==mx){
              
    //     }
    //   }
      


        //return head;
    }
};