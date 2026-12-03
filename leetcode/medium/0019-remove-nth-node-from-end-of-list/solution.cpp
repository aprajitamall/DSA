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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
       ListNode* temp=head,*temp1;
       if(head==NULL)
       return head;
       int c=0;
       while(temp!=NULL)
       {
       temp=temp->next;
       c++;
       }
       temp=head;
       if(n==c)
       {
       ListNode* newhead=head->next; 
       delete head;
       return newhead;
       }
       while(c!=n)
       {temp1=temp;
        temp=temp->next;
        c--;
       }
       temp1->next=temp->next;
       delete temp;
    return head;
    }
};