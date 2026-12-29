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
 
    vector<int> arr(n);
    bool pres[101] = {};
    bool eras[101] = {};
 
    for(int i=0; i<n; i++) {
        cin >> arr[i];
        pres[arr[i]] = true;
    }
 
    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            int df = arr[j] - arr[i];
 
            if(pres[df]) {
                eras[arr[j]] = true;
            }
        }
    }
    int ans = 0;
 
    for(int x : arr) {
        if(eras[x]) {
            ans++;
        }
    }
 
    cout << ans << endl;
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