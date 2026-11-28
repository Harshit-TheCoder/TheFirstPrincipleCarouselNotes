#include <iostream>
#include <string>
#include <tuple>
#include <utility>

using namespace std;

void demonstratePair() {
    pair<string, int> student{"Ari", 90};
    cout << "Pair=" << student.first << ", " << student.second << '\n';
}
// Output: Pair=Ari, 90

void demonstrateTuple() {
    auto record = make_tuple(string("Bo"), 85, true);
    cout << "Tuple=" << get<0>(record) << ", " << get<1>(record) << ", " << boolalpha << get<2>(record) << '\n';
}
// Output: Tuple=Bo, 85, true

int main() {
    demonstratePair();
    demonstrateTuple();
}
// Output:
// Pair=Ari, 90
// Tuple=Bo, 85, true
