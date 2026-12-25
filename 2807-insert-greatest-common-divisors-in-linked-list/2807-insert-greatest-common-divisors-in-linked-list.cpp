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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* temp = head;
        while (temp != NULL && temp->next != NULL) {
            int valu = temp->val;
            int val2 = temp->next->val;
            int ans = gcd(valu, val2);
            ListNode* x = new ListNode(ans);
            ListNode* tem = temp->next;
            temp->next = x;
            x->next=tem;
            temp = tem;
        }
        return head;
    }
};