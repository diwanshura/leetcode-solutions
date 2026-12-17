
class Solution {
public:

    // Function 1: Find middle using your method
    ListNode* findMiddle(ListNode* head) {

        ListNode* temp = head;
        int count = 0;

        while(temp != nullptr) {
            count++;
            temp = temp->next;
        }

        int x = count / 2;

        temp = head;

        while(x > 0) {
            temp = temp->next;
            x--;
        }

        return temp;
    }


    // Function 2: Reverse using your logic
    ListNode* reverseList(ListNode* head) {

        ListNode* prev = nullptr;
        ListNode* temp = head;
        ListNode* next = nullptr;

        while(temp != nullptr) {
            next = temp->next;
            temp->next = prev;
            prev = temp;
            temp = next;
        }

        head = prev;

        return head;
    }


    // Main function
    bool isPalindrome(ListNode* head) {

        if(head == nullptr || head->next == nullptr) {
            return true;
        }

        // Find middle
        ListNode* mid = findMiddle(head);

        // Reverse second half
        ListNode* second = reverseList(mid);

        // Compare both halves
        ListNode* first = head;

        while(second != nullptr) {

            if(first->val != second->val) {
                return false;
            }

            first = first->next;
            second = second->next;
        }

        return true;
    }
};
