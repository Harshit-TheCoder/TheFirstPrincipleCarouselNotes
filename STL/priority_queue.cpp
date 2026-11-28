#include <functional>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

void demonstrateMaxHeap() {
    priority_queue<int> values;
    for (int value : {4, 9, 1}) {
        values.push(value);
    }
    cout << "Max-heap top=" << values.top() << '\n';
}
// Output: Max-heap top=9

void demonstrateMinHeap() {
    priority_queue<int, vector<int>, greater<int>> values;
    for (int value : {4, 9, 1}) {
        values.push(value);
    }
    cout << "Min-heap top=" << values.top() << '\n';
}
// Output: Min-heap top=1

int main() {
    demonstrateMaxHeap();
    demonstrateMinHeap();
}
// Output:
// Max-heap top=9
// Min-heap top=1
