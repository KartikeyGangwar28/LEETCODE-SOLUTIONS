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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_map<int,int>mp;
        for(int x:nums)mp[x]++;
        // for(auto&it:mp){
        //     cout<<it.first<<" "<<it.second<<"\n";
        // }
       Node temp=head;//iske bina bhi chalega as if do not have to preserve head;
        Node newhead=nullptr,newtail=nullptr;
        while(temp){
            if(mp.count(temp->val)==0){
                if(newhead==nullptr){
                    newhead=newtail=temp;
                    
                }
                else{
                    newtail->next=temp;
                    newtail=temp;
                }  
            }
            temp=temp->next;
        }
        newtail->next=nullptr;
        return newhead;
    }
};