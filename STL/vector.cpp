#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void demonstrateVector() {
    vector<int> values{5, 2, 8, 2};
    values.push_back(7);
    values.pop_back();
    sort(values.begin(), values.end());

    cout << "Sorted values:";
    for (int value : values) {
        cout << ' ' << value;
    }
    cout << " | size=" << values.size() << " | count(2)=" << count(values.begin(), values.end(), 2) << '\n';
}
// Output: Sorted values: 2 2 5 8 | size=4 | count(2)=2

int main() {
    demonstrateVector();
}
// Output: Sorted values: 2 2 5 8 | size=4 | count(2)=2
