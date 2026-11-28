#include <bits/stdc++.h>
using namespace std;

// -------------------- Type Aliases --------------------
using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;

using vi = vector<int>;
using vll = vector<ll>;
using vpi = vector<pii>;
using vpll = vector<pll>;

// -------------------- Constants --------------------
const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

// -------------------- Macros --------------------
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define eb emplace_back
#define sz(x) ((int)(x).size())
#define F first
#define S second

// -------------------- Debug (local use) --------------------
#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
#define dbg(x)
#endif

// -------------------- Solve --------------------
void solve() {
    int a, b;
    cin >> a >> b;
    cout << a + b << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;  // Remove/comment this line if the problem has no test cases.
    while (t--) {
        solve();
    }

    return 0;
}
