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

    Node* previous = nullptr;
    Node* current = head;
    while (current != nullptr) {
        Node* next_node = current->next;
        current->next = previous;
        previous = current;
        current = next_node;
    }

    bool first = true;
    for (Node* node = previous; node != nullptr; node = node->next) {
        if (!first) {
            cout << ' ';
        }
        cout << node->value;
        first = false;
    }
    cout << '\n';

    while (previous != nullptr) {
        Node* next_node = previous->next;
        delete previous;
        previous = next_node;
    }

    return 0;
}
