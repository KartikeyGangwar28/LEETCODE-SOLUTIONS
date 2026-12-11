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
// Node reversed(Node head){
//     Node temp=head;
//     Node curr=head;
//     Node prev=nullptr;
//     while(curr){
//         Node next=curr->next;
//         curr->next=prev;
//         //prev=prev->next;
//         prev=curr;
//         curr=next;
//     }
//     return prev;
// }
    vector<int> nextLargerNodes(ListNode* head) {
       // head=reversed(head);
        vector<int>ans;
        int mx=head->val;
        //head=head->next;
        while(head){
            int curr=head->val;
            ListNode*temp=head;
            int count=0;
            while(temp&&temp->val<=curr){
                temp=temp->next;
            }
            if(!temp)ans.push_back(0);
            else ans.push_back(temp->val);
            head=head->next;
        }
        return ans;
        // while(head){
        //     cout<<head->val;
        //     head=head->next;
        // }
       // return {};
    }
};