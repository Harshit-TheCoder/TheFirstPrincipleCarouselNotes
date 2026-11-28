#include <iostream>
#include <queue>
#include <stack>
#include <string>

using namespace std;

void demonstrateStack() {
    stack<int> values;
    values.push(10);
    values.push(20);
    cout << "Stack top (LIFO)=" << values.top() << '\n';
    values.pop();
}
// Output: Stack top (LIFO)=20

void demonstrateQueue() {
    queue<string> line;
    line.push("first");
    line.push("second");
    cout << "Queue front (FIFO)=" << line.front() << " | back=" << line.back() << '\n';
    line.pop();
}
// Output: Queue front (FIFO)=first | back=second

int main() {
    demonstrateStack();
    demonstrateQueue();
}
// Output:
// Stack top (LIFO)=20
// Queue front (FIFO)=first | back=second
