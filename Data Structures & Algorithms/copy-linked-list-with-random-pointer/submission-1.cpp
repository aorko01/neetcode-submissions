/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/


class Solution {
public:
    Node* copyRandomList(Node* head) {

        if(head == nullptr) return nullptr;

        Node* curr = head;

        while(curr != nullptr)
        {
            Node* temp = curr->next;

            curr->next = new Node(curr->val);
            curr->next->next = temp;

            curr = temp;
        }

        Node* new_head = head->next;

        curr = head;

        while(curr != nullptr)
        {
            if(curr->random != nullptr)
                curr->next->random = curr->random->next;

            curr = curr->next->next;
        }

        curr = head;

        while(curr != nullptr)
        {
            Node* copy = curr->next;
            Node* next_original = copy->next;

            curr->next = next_original;

            if(next_original != nullptr)
                copy->next = next_original->next;

            curr = next_original;
        }

        return new_head;
    }
};
