#pragma GCC optimize("Ofast")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,avx2,fma")
#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n, x; 
    if(!(cin >> n >> x)) return;
    vector<pair<ll,ll>> a(n);
    for (ll i = 0; i < n; ++i) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end()); 

    ll l = 0, r = n - 1;
    while (l < r) {
        ll s = a[l].first + a[r].first;
        if (s == x) {
            cout << a[l].second << " " << a[r].second << "\n";
            return;
        } else if (s < x) {
            ++l;
        } else {
            --r;
        }
    }
    cout << "IMPOSSIBLE\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // ll t; cin >> t; while (t--) solve();
    solve();
    return 0;
}
