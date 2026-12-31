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
    ListNode* deleteMiddle(ListNode* &head) {
        if(head==nullptr||head->next==nullptr)return nullptr;
        int l=0;
        node* temp=head;
        while(temp!=nullptr){
            l++;
            temp=temp->next;
        }
        int mid=l/2;
        temp=head;
        node* r=head;
        while(mid>0){
            r=r->next;
            mid--;
        }
        while(temp->next!=r)temp=temp->next;
        temp->next=r->next;
        delete r;
        return head;
    }
};