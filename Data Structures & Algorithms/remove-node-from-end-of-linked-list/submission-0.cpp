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
        ListNode* fast = head;
        while (n != 0) {
            fast = fast->next;
            n--;
        }
        // if(fast==nullptr)
        // {
        //     ListNode* temp=head;
        //     head=head->next;
        //     delete temp;
        //     return head;
        // }
        ListNode* slow = head;
        ListNode* prev = slow;
        while (fast != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next;
        }
        ListNode* to_del = slow;
        if (to_del == head) {
            head = head->next;
            delete to_del;
        } else {
            prev->next = to_del->next;
            delete to_del;
        }

        return head;
    }
};