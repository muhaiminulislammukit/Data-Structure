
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

// Insert at Tail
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

// Count Size
int count_size(Node* head) {

    int cnt = 0;
    Node* tem = head;

    while (tem != NULL) {
        cnt++;
        tem = tem->next;
    }

    return cnt;
}

// Print Middle Element
void print_middle(Node* head) {

    int sz = count_size(head);

    if (sz == 0) {
        return;
    }

    Node* tem = head;

    // Go to the first middle position
    for (int i = 0; i < (sz - 1) / 2; i++) {
        tem = tem->next;
    }

    cout << tem->val;

    // If size is even, print the second middle
    if (sz % 2 == 0) {
        cout << " " << tem->next->val;
    }

    cout << endl;
}

int main() {

    Node* head = NULL;
    Node* tail = NULL;

    int val;

    // Input until -1
    while (cin >> val && val != -1) {
        insert_at_tail(head, tail, val);
    }

    // Print Middle Element
    print_middle(head);

    return 0;
}
