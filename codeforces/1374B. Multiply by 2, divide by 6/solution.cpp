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
    int n;
    cin >> n;
 
    int c2 = 0, c3 = 0;
 
    while(n % 2 == 0) {
        c2++;
        n /= 2;
    }
 
    while(n % 3 == 0) {
        c3++;
        n /= 3;
    }
 
    if(n != 1 || c2 > c3) {
        cout << -1 << endl;
    }
    else {
        cout << (c3 - c2) + c3 << endl;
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