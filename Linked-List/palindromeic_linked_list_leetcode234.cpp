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
    bool isPalindrome(ListNode* head) {
        bool ans = true;
        vector<int> values;
        ListNode* temp = head;
        if(head==nullptr){
            return false;
        }
        if(head->next==nullptr){
            return true;
        }
        while(temp!=nullptr){
            values.push_back(temp->val);
            temp = temp->next;
        }
        int l = 0;
        int r = values.size()-1;

        while(l<r){
            if(values[l]!=values[r]){
                ans = false;
                break;
            }
            else{
            r--;
            l++;
            } 
        }
        return ans;
    }
};