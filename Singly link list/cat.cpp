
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

// 1. Create Linked List (Input from User)
void create_linked_list(Node* &head, Node* &tail) {

    int val;

    while (true) {
        cin >> val;

        if (val == -1) {
            break;
        }

        Node* newnode = new Node(val);

        if (head == NULL) {
            head = newnode;
            tail = newnode;
        }
        else {
            tail->next = newnode;
            tail = newnode;
        }
    }
}

// 2. Count Size of Linked List
int count_size(Node* head) {

    int cnt = 0;
    Node* tem = head;

    while (tem != NULL) {
        cnt++;
        tem = tem->next;
    }

    return cnt;
}

// 3. Display Linked List
void print_linked_list(Node* head) {

    Node* tem = head;

    while (tem != NULL) {
        cout << tem->val << " ";
        tem = tem->next;
    }

    cout << endl;
}

// 4. Insertion at Head
void insert_at_head(Node* &head, Node* &tail, int val) {

    Node* newnode = new Node(val);

    newnode->next = head;
    head = newnode;

    if (tail == NULL) {
        tail = newnode;
    }
}

// 5. Insertion at Tail
void insert_at_tail(Node* &head, Node* &tail, int val) {

    Node* newnode = new Node(val);

    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

// 6. Insertion at Specific Position
void insert_at_position(Node* &head, Node* &tail, int pos, int val) {

    int sz = count_size(head);

    if (pos < 0 || pos > sz) {
        cout << "Invalid Position!" << endl;
        return;
    }

    if (pos == 0) {
        insert_at_head(head, tail, val);
        return;
    }

    if (pos == sz) {
        insert_at_tail(head, tail, val);
        return;
    }

    Node* newnode = new Node(val);
    Node* tem = head;

    for (int i = 1; i < pos; i++) {
        tem = tem->next;
    }

    newnode->next = tem->next;
    tem->next = newnode;
}

int main() {

    Node* head = NULL;
    Node* tail = NULL;

    // 1. Create Linked List
    cout << "Enter values (-1 to stop): ";
    create_linked_list(head, tail);

    // 2. Count Size
    cout << "Size: " << count_size(head) << endl;

    // 3. Display List
    cout << "Linked List: ";
    print_linked_list(head);

    // 4. Insertion at Head
    insert_at_head(head, tail, 5);
    cout << "After Head Insertion: ";
    print_linked_list(head);

    // 5. Insertion at Tail
    insert_at_tail(head, tail, 100);
    cout << "After Tail Insertion: ";
    print_linked_list(head);

    // 6. Insertion at Specific Position
    int pos, val;

    cout << "Enter Position and Value: ";
    cin >> pos >> val;

    insert_at_position(head, tail, pos, val);

    cout << "After Position Insertion: ";
    print_linked_list(head);

    cout << "Final Size: " << count_size(head) << endl;

    return 0;
}
