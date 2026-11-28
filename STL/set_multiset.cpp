#include <iostream>
#include <set>

using namespace std;

void demonstrateSet() {
    set<int> values{4, 1, 4, 2};
    values.insert(3);
    auto firstAtLeastThree = values.lower_bound(3);
    cout << "Set=";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << "| lower_bound(3)=" << *firstAtLeastThree << '\n';
}
// Output: Set=1 2 3 4 | lower_bound(3)=3

void demonstrateMultiset() {
    multiset<int> values{2, 2, 5};
    cout << "Count of 2=" << values.count(2) << '\n';
}
// Output: Count of 2=2

int main() {
    demonstrateSet();
    demonstrateMultiset();
}
// Output:
// Set=1 2 3 4 | lower_bound(3)=3
// Count of 2=2
