#include <iostream>
#include <utility>
#include <vector>

using namespace std;

#define all(x) (x).begin(), (x).end()
#define pb push_back

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vb = vector<bool>;

const int INF = 1e9;
const ll LINF = 1LL << 60;
const int MOD = 1e9 + 7;

bool solve() {
    int a, b;
    if (!(cin >> a >> b)) {
        return false;
    }

    cout << a + b << '\n';
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCases;
    if (!(cin >> testCases) || testCases < 0) {
        return 0;
    }

    while (testCases-- > 0) {
        if (!solve()) {
            break;
        }
    }

    return 0;
}
