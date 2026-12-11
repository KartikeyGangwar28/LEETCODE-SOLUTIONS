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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
          Node temp=list1;
         while(a>1&&b>=0&&temp){
           temp=temp->next;
           a--;b--;
         }
         Node start=temp;
         while(temp&&b>=0){
            temp=temp->next;
            b--;
         }
         Node end=temp;
         start->next=list2;
         temp=list2;
         while(temp->next){
            temp=temp->next;
         }
         temp->next=end;
         return list1;
    }
};