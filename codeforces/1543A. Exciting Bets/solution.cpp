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
    long long a, b;
    cin >> a >> b;
 
    if(a == b) {
        cout << 0 << " " << 0 << endl;
    }
    else {
        long long diff = abs(a-b);
        long long rem = min(a, b) % diff;
        long long moves = min(rem, diff-rem);
 
        cout << diff << " " << moves << endl;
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