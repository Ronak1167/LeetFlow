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
using node=ListNode;
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if(head==nullptr||head->next==nullptr)return head;
        node* od=head;
        node* ev=head->next;
        node* evenh=ev;
        while(ev&&ev->next){
            od->next=ev->next;
            od=od->next;
            ev->next=od->next;
            ev=ev->next;
        }
        od->next=evenh;
        return head;
    }
};