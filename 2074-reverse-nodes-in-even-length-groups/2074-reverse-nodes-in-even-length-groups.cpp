class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if(head == NULL || head->next == NULL) return head;
        ListNode* newHead = reverseList(head->next);
        head->next->next = head;
        head->next = NULL;
        return newHead;
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(left == right) return head;
        ListNode* temp = head;
        ListNode* a = NULL;
        ListNode* b = NULL;
        ListNode* c = NULL;
        ListNode* d = NULL;
        int len = 1;
        while(temp) {
            if(len == left - 1) a = temp;
            if(len == left) b = temp;
            if(len == right) c = temp;
            if(len == right +  1) d = temp;
            temp = temp->next;
            len++;
        }
        if(a) a->next = NULL;
        c->next = NULL;
        c = reverseList(b);
        if(a) a->next = c;
        b->next = d;
        if(a) return head;
        else return c;
    }
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        
        ListNode* temp = head;
        int gap = 1;
        while(temp && temp->next) {
            int remL = 0;
            ListNode* t = temp->next;
            for(int i=1;t && i<=gap+1;i++) {
                remL++;
                t = t->next;
            }
            if(remL < gap+1) gap = remL - 1;
            if(gap%2 != 0) reverseBetween(temp, 2, 2+gap);
            
            gap++;
            for(int i=1;i<=gap;i++) {
                temp = temp->next;
            }
        }
        return head;
    }
};