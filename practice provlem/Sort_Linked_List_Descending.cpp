#include <iostream>
#include <utility>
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

    for (Node* current = head; current != nullptr; current = current->next) {
        for (Node* next_node = current->next; next_node != nullptr; next_node = next_node->next) {
            if (current->value < next_node->value) {
                swap(current->value, next_node->value);
            }
        }
    }

    bool first = true;
    for (Node* node = head; node != nullptr; node = node->next) {
        if (!first) {
            cout << ' ';
        }
        cout << node->value;
        first = false;
    }
    cout << '\n';

    while (head != nullptr) {
        Node* next_node = head->next;
        delete head;
        head = next_node;
    }

    return 0;
}
