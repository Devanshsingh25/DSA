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
    ListNode* partition(ListNode* head, int x) {
        if(head==NULL)return NULL;
        vector<ListNode*>small;
        vector<ListNode*>large;
        ListNode*curr = head;
        while(curr){
            if(curr->val<x){
                small.push_back(curr);
            }
            else{
                large.push_back(curr);
            }

            curr = curr->next;
        }
          if(small.size()==0)return head;
          if(large.size()==0)return head;

        int n = small.size();
        ListNode*newhead = small[0];
        ListNode*curr1 = newhead;
        for(int i =1;i<n;i++){
            curr1->next = small[i];
            curr1 = curr1->next;
        }
        int m = large.size();
        for(int i =0;i<m;i++){
            curr1->next = large[i];
            curr1 = curr1->next;
        }

        curr1->next = NULL;

      return newhead;
    }
};