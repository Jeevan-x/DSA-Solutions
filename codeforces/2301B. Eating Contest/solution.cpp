#include <bits/stdc++.h>
using namespace std;
 
// Type aliases
using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
 
// Constants
constexpr ll MOD = 1000000007;
constexpr ll INF = LLONG_MAX / 4;
 
// Macros
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) static_cast<int>((x).size())
#define pb push_back
 
void solve() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;
 
    if(x==1 || x==n || y==1 || y==m) {
        cout << "Alice" << endl;
    }
    else if((n*m) % 2 == 0) {
        cout << "Alice" << endl;
    }
    else {
        cout << "Bob" << endl;
    }
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}