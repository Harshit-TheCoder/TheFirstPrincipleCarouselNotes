#include <array>
#include <iostream>

using namespace std;

void demonstrateArray() {
    array<int, 4> values{1, 2, 3, 4};
    values.fill(7);
    cout << "First=" << values.front() << " last=" << values.back() << " size=" << values.size() << " values=";
    for (size_t index = 0; index < values.size(); ++index) {
        if (index > 0) {
            cout << ' ';
        }
        cout << values[index];
    }
    cout << '\n';
}
// Output: First=7 last=7 size=4 values=7 7 7 7

int main() {
    demonstrateArray();
}
// Output: First=7 last=7 size=4 values=7 7 7 7
