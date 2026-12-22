class Solution {
public:
    ListNode* doubleIt(ListNode* head) {
        // Add a new node if doubling produces an extra digit
        if (head->val >= 5) {
            head = new ListNode(0, head);
        }

        ListNode* curr = head;

        while (curr != nullptr) {
            curr->val = (curr->val * 2) % 10;

            // Add carry from the next node
            if (curr->next != nullptr && curr->next->val >= 5) {
                curr->val++;
            }

            curr = curr->next;
        }

        return head;
    }
};