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

        if(head==nullptr){
            return nullptr;
        }

        if(head->next==nullptr){
            return head;
        }

        ListNode* temp1 = head;
        ListNode* temp2 = head;
        int count = 0;

        while(temp1!=nullptr){
            temp1 = temp1->next;
            count++;
        }

        for(int i=0;i<count/2;i++){
            temp2 = temp2->next;

        }
        return temp2;
    }
};