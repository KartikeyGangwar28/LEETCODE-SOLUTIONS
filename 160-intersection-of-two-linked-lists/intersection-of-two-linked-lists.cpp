/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
typedef ListNode* node;
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {

    //    stack<node>first,second;
    //    unordered_map<int,node>mp;
      node a=headA,b=headB;
      unordered_map<node,bool>mp;
      while(a){
        mp[a]=true;
        a=a->next;
        //    b=headB;
        //    while(b){
        //     if(b==a)return a;
        //     b=b->next;
        //    }
        //    a=a->next;
      }
      while(b){
        if(mp[b])return b;
        b=b->next;
      }
      return nullptr;
    //    node intersect=nullptr;
    //    int l=0;
    //    while(a){
    //     first.push(a);
    //     mp[a->val]=a;
    //     a=a->next;
    //   //  l++;
    //    }
    //   // int al=l;
    //    //l=0;
    //    while(b){
    //     second.push(b->val);
    //     b=b->next;
    //    // l++;
    //    }
    //    //int bl=l;
    //    //int count=0;
    //    int val=-1;
    //    while(!first.empty()&&!second.empty()&&first.top()!=second.top()){
    //      val=first.top()->val;
    //     first.pop();second.pop();
    //    }
    //  if(val==-1)return nullptr;
    //  return mp[val];
    //    while(a&&b){
    //     if(a->val==b->val){
    //         intersect=a;
    //         while(a&&b&&a->val==b->val){
    //             a=a->next;
    //             b=b->next;
    //         }
    //         if(!a||!b)return interesect;
    //         intersect=nullptr;
    //     }
    //    }


    }
};