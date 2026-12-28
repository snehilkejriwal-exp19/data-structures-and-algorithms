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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* temp1 = head;
        ListNode* temp2 = head;
        int pos = 1;

        if(head == nullptr){
            return nullptr;
        }
        if(head->next==nullptr){
            head = nullptr;
            return head;
        }

        while(temp1->next!=nullptr){
            temp1 = temp1->next;
            pos++;
        }
        int middle = pos/2;

        for(int i = 1;i<middle;i++){
            temp2 = temp2->next;
        }
        ListNode* del = temp2->next;
        temp2->next = temp2->next->next;
        delete del;
        return head;

    }
};