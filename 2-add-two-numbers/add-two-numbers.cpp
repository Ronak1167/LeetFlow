
ListNode* create(vector<long long> why, ListNode* root) {
    long long n = why.size();
    ListNode* temp = root;

    for(int i = 1; i < n; i++) {
        ListNode* newnode = new ListNode(why[i]);
        temp->next = newnode;
        temp = temp->next;
    }

    return root;
}

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode *t1 = l1, *t2 = l2;

        vector<long long> a1, a2;

        while(t1 != nullptr) {
            a1.push_back(t1->val);
            t1 = t1->next;
        }

        while(t2 != nullptr) {
            a2.push_back(t2->val);
            t2 = t2->next;
        }

        reverse(a1.begin(), a1.end());
        reverse(a2.begin(), a2.end());

        vector<long long> why;

        int i = (int)a1.size() - 1;
        int j = (int)a2.size() - 1;

        long long carry = 0;

        while(i >= 0 || j >= 0 || carry > 0) {

            long long sum = carry;

            if(i >= 0) {
                sum += a1[i];
                i--;
            }

            if(j >= 0) {
                sum += a2[j];
                j--;
            }

            why.push_back(sum % 10);
            carry = sum / 10;
        }

        if(why.empty()) why.push_back(0);

        ListNode* root = new ListNode(why[0]);

        return create(why, root);
    }
};
