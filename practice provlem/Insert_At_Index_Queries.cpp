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

void print_list(Node* head) {
    bool first = true;
    for (Node* node = head; node != nullptr; node = node->next) {
        if (!first) {
            cout << ' ';
        }
        cout << node->value;
        first = false;
    }
    cout << '\n';
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;
    int size = 0;
    int value;

    while (cin >> value && value != -1) {
        Node* new_node = new Node(value);
        if (head == nullptr) {
            head = tail = new_node;
        } else {
            tail->next = new_node;
            tail = new_node;
        }
        ++size;
    }

    int queries;
    if (!(cin >> queries)) {
        return 0;
    }

    while (queries--) {
        int index;
        int inserted_value;
        cin >> index >> inserted_value;

        if (index < 0 || index > size) {
            cout << "Invalid\n";
            continue;
        }

        Node* new_node = new Node(inserted_value);
        if (index == 0) {
            new_node->next = head;
            head = new_node;
            if (tail == nullptr) {
                tail = new_node;
            }
        } else {
            Node* previous = head;
            for (int position = 1; position < index; ++position) {
                previous = previous->next;
            }
            new_node->next = previous->next;
            previous->next = new_node;
            if (new_node->next == nullptr) {
                tail = new_node;
            }
        }

        ++size;
        print_list(head);
    }

    while (head != nullptr) {
        Node* next_node = head->next;
        delete head;
        head = next_node;
    }

    return 0;
}
