#include <iostream>
using namespace std;

int list_size() {
    int size = 0;
    int value;

    while (cin >> value && value != -1) {
        ++size;
    }

    return size;
}

int main() {
    int first_size = list_size();
    int second_size = list_size();

    cout << (first_size == second_size ? "YES" : "NO") << '\n';
    return 0;
}
