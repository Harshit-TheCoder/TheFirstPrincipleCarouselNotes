#include <iostream>
#include <string>

using namespace std;

void demonstrateString() {
    string text = "competitive programming";
    size_t position = text.find("programming");
    if (position != string::npos) {
        text.replace(position, string("programming").length(), "coding");
    }
    text.append(" is fun");
    cout << "Text=" << text << " | prefix=" << text.substr(0, 11) << '\n';
}
// Output: Text=competitive coding is fun | prefix=competitive

int main() {
    demonstrateString();
}
// Output: Text=competitive coding is fun | prefix=competitive
