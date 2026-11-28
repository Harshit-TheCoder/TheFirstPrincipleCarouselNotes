#include <iostream>
#include <map>
#include <string>
#include <unordered_map>

using namespace std;

void demonstrateMap() {
    map<string, int> scores{{"Ada", 10}, {"Lin", 8}};
    scores["Ada"] += 2;
    auto found = scores.find("Lin");
    if (found != scores.end()) {
        cout << "Lin's score=" << found->second << '\n';
    }
}
// Output: Lin's score=8

void demonstrateUnorderedMap() {
    unordered_map<string, int> frequency;
    for (const char* color : {"red", "blue", "red"}) {
        ++frequency[color];
    }
    cout << "Red count=" << frequency["red"] << '\n';
}
// Output: Red count=2

int main() {
    demonstrateMap();
    demonstrateUnorderedMap();
}
// Output:
// Lin's score=8
// Red count=2
