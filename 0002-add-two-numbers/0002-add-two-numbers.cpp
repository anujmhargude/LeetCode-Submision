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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int rem = 0;
        ListNode* res = new ListNode();
        ListNode* tail = res;
        while(l1 != NULL || l2 != NULL){
            if(l1 != NULL && l2 != NULL){
                tail->next = new ListNode((rem + l1->val + l2->val)%10); 
                rem = (rem + l1->val + l2->val)/10;
                l2 = l2->next;
                l1 = l1->next;
            }
            else if(l1 == NULL){
                tail->next = new ListNode((rem + l2->val)%10);
                rem = (rem + l2->val)/10;
                l2 = l2->next;
            }
            else{
                tail->next = new ListNode((rem + l1->val)%10);
                rem = (rem + l1->val)/10;
                l1 = l1->next;
            }
            tail = tail->next;   
        }
        if(rem != 0){
            tail->next = new ListNode(rem);
            tail = tail->next;
        }
        ListNode* head = res->next;
        return head;
    }
};