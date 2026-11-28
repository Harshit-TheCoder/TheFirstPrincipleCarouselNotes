#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

void demonstrateNumericAlgorithms() {
    vector<int> values{1, 2, 2, 2, 5, 8};
    cout << "Sum=" << accumulate(values.begin(), values.end(), 0) << " | min=" << *min_element(values.begin(), values.end()) << " | max=" << *max_element(values.begin(), values.end()) << '\n';
}
// Output: Sum=20 | min=1 | max=8

void demonstrateBinarySearchAlgorithms() {
    vector<int> values{1, 2, 2, 2, 5, 8};
    auto matchingValues = equal_range(values.begin(), values.end(), 2);
    cout << "Contains 5=" << boolalpha << binary_search(values.begin(), values.end(), 5) << " | count of 2=" << (matchingValues.second - matchingValues.first) << '\n';
}
// Output: Contains 5=true | count of 2=3

void demonstrateReverse() {
    vector<int> values{1, 2, 3, 4, 5};
    reverse(values.begin(), values.end());
    cout << "Reversed=";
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
// Output: Reversed=5 4 3 2 1

int main() {
    demonstrateNumericAlgorithms();
    demonstrateBinarySearchAlgorithms();
    demonstrateReverse();
}
// Output:
// Sum=20 | min=1 | max=8
// Contains 5=true | count of 2=3
// Reversed=5 4 3 2 1
