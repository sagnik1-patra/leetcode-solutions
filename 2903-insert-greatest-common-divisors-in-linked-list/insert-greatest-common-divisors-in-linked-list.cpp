class Solution {
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* curr = head;

        while (curr != nullptr && curr->next != nullptr) {

            ListNode* nextNode = curr->next;

            int g = gcd(curr->val, nextNode->val);

            // Create a new node containing GCD
            ListNode* newNode = new ListNode(g);

            // Insert the new node
            curr->next = newNode;
            newNode->next = nextNode;

            // Move to the next original node
            curr = nextNode;
        }

        return head;
    }
};