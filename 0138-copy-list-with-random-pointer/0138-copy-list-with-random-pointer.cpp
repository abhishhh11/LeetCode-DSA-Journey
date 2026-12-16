class Solution {
public:
    Node* copyRandomList(Node* head) {
        // step 1 --> make a copy of the given linked list without randoms only
        Node* temp = head;
        Node* dummy = new Node(-1);
        Node* tempc = dummy;
        while(temp) {
            Node* a = new Node(temp->val);
            tempc->next = a;
            tempc = tempc->next;
            temp = temp->next;
        }
    // step 2 --> create alternate connections
        Node* duplicate = dummy->next;
        Node* a = head;
        Node* b = duplicate;
        dummy = new Node(-1);
        Node* tempd = dummy;
        while(a) {
            tempd->next = a;
            a = a->next;
            tempd = tempd->next;
            tempd->next = b;
            b = b->next;
            tempd = tempd->next;
        }
        dummy = dummy->next;
        // making alternate connections including duplicates;
        Node* t1 = dummy;
        while(t1) {
            Node* t2 = t1->next;
            if(t1->random) t2->random = t1->random->next;
            t1 = t1->next->next;
        }
        Node* d1 = new Node(-1);
        Node* d2 = new Node(-1);
        Node* t2 = d2;
        t1 = d1;
        Node* t = dummy;
        while(t) {
            t1->next = t;
            t1 = t1->next;
            t = t->next;
            t2->next = t;
            t2 = t2->next;
            t = t->next;
        }
        t1->next = NULL;
        t2->next = NULL;
        d1 = d1->next;
        d2 = d2->next;
        return d2;
    }
};