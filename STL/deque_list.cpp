#include <deque>
#include <iostream>
#include <iterator>
#include <list>

using namespace std;

void demonstrateDeque() {
    deque<int> values{2, 3};
    values.push_front(1);
    values.push_back(4);
    cout << "Deque front=" << values.front() << " | back=" << values.back() << '\n';
}
// Output: Deque front=1 | back=4

void demonstrateList() {
    list<int> values{1, 3};
    auto insertionPoint = next(values.begin());
    values.insert(insertionPoint, 2);
    values.remove(1);
    cout << "List=";
    bool first = true;
    for (int value : values) {
        if (!first) {
            cout << ' ';
        }
        cout << value;
        first = false;
    }
    cout << '\n';
}
// Output: List=2 3

int main() {
    demonstrateDeque();
    demonstrateList();
}
// Output:
// Deque front=1 | back=4
// List=2 3
