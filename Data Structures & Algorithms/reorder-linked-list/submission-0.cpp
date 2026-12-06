
class Solution {
public:
    void reorderList(ListNode* head) {

        if (head == nullptr || head->next == nullptr)
            return;

        ListNode* curr = head;
        int total = 0;

        while (curr != nullptr)
        {
            total += 1;
            curr = curr->next;
        }

        curr = head;
        int count = 0;
        ListNode* prev = nullptr;

        // Find midpoint and split the list
        while (count < (total + 1) / 2)
        {
            prev = curr;
            curr = curr->next;
            count++;
        }

        prev->next = nullptr;

        // Reverse the second half
        prev = nullptr;
        ListNode* second = nullptr;

        while (curr != nullptr)
        {
            ListNode* temp_curr = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp_curr;
        }

        second = prev;

        // Merge both halves
        ListNode* first = head;
        ListNode* answer = nullptr;

        while (second != nullptr)
        {
            ListNode* temp_first = first->next;
            ListNode* temp_second = second->next;

            if (answer == nullptr)
                answer = first;
            else
            {
                answer->next = first;
                answer = answer->next;
            }

            

            answer->next = second;
            answer = answer->next;

            first = temp_first;
            second = temp_second;
        }

        if (first != nullptr)
        {
            answer->next = first;
            answer = answer->next;
        }

        answer->next = nullptr;
    }
};
