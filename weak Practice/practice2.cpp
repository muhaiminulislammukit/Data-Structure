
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

// Check Duplicate
bool check_duplicate(Node* head) {

    int freq[101] = {0};

    Node* tem = head;

    while (tem != NULL) {

        freq[tem->val]++;

        if (freq[tem->val] > 1) {
            return true;
        }

        tem = tem->next;
    }

    return false;
}

int main() {

    Node* head = NULL;

    int val;

    // Take input until -1
    while (cin >> val && val != -1) {
        insert_at_tail(head, val);
    }

    // Check Duplicate
    if (check_duplicate(head)) {
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }

    return 0;
}
