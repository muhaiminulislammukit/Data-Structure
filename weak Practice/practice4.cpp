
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

// Check Sorted or Not
bool is_sorted(Node* head) {

    Node* tem = head;

    while (tem != NULL && tem->next != NULL) {

        if (tem->val > tem->next->val) {
            return false;
        }

        tem = tem->next;
    }

    return true;
}

int main() {

    Node* head = NULL;
    Node* tail = NULL;

    int val;

    // Take Input until -1
    while (cin >> val && val != -1) {
        insert_at_tail(head, tail, val);
    }

    // Check Sorted
    if (is_sorted(head)) {
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }

    return 0;
}
