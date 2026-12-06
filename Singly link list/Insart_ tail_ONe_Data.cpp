
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

// Insert Node at Tail
void insert_at_tail(Node* &head, int val) {

    Node* newnode = new Node(val);

    if (head == NULL) {
        head = newnode;
        return;
    }

    Node* tem = head;

    while (tem->next != NULL) {
        tem = tem->next;
    }

    tem->next = newnode;
}

// Print Linked List
void print_link_list(Node* head) {

    Node* tem = head;

    while (tem != NULL) {
        cout << tem->val << " ";
        tem = tem->next;
    }

    cout << endl;
}

int main() {

    Node* head = NULL;

    // Insert values
    insert_at_tail(head, 45);
    insert_at_tail(head, 50);
    insert_at_tail(head, 60);
    insert_at_tail(head, 70);

    // Print Linked List
    print_link_list(head);

    return 0;
}
