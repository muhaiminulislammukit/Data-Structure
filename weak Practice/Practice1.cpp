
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

// Create Linked List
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

// Count Linked List Size
int count_size(Node* head) {

    int cnt = 0;
    Node* tem = head;

    while (tem != NULL) {
        cnt++;
        tem = tem->next;
    }

    return cnt;
}

int main() {

    Node* head = NULL;

    int val;

    // Take input until -1
    while (cin >> val && val != -1) {
        insert_at_tail(head, val);
    }

    // Print size
    cout << count_size(head) << endl;

    return 0;
}
