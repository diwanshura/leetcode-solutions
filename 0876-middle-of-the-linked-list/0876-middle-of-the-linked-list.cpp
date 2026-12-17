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
    ListNode* middleNode(ListNode* head) {
        ListNode* temp=head;
        int count=0;

        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        temp=head;
        int x=count/2;
        while(x!=0){
            temp=temp->next;
           x--;
            
        }  
        return temp;      
    }
};