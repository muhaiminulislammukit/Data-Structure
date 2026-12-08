#include <algorithm>
#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;

    Node(int value) {
        this->value = value;
        next = nullptr;
    }
};

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;
    int value;

    while (cin >> value && value != -1) {
        Node* new_node = new Node(value);
        if (head == nullptr) {
            head = tail = new_node;
        } else {
            tail->next = new_node;
            tail = new_node;
        }
    }

    if (head != nullptr) {
        int maximum = head->value;
        for (Node* node = head->next; node != nullptr; node = node->next) {
            maximum = max(maximum, node->value);
        }
        cout << maximum << '\n';
    }

    while (head != nullptr) {
        Node* next_node = head->next;
        delete head;
        head = next_node;
    }

    return 0;
}
