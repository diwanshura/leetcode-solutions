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
        int size=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            size++;
            temp=temp->next;
        }

        int final=size-n;

        if(final==0){
            temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        ListNode * prev=nullptr;
        temp=head;
        for(int i=0 ; i<final ; i++){
            prev=temp;
            temp=temp->next;

        }
        prev->next=temp->next;
        delete temp;
        return head;
        
        
    }
};