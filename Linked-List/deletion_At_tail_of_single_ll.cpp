/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
        ListNode* deleteTail(ListNode* &head) {
            ListNode* temp = head;

            if(head==nullptr){
                return nullptr;
            }

            if(temp->next==NULL){
                delete head;
                return nullptr;
            }

            while(temp->next->next!=NULL){
                temp = temp->next;
            }
            ListNode* del = temp->next;
            temp->next = NULL;
            delete del;

            return head;
        }
};