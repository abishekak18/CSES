#pragma GCC optimize("Ofast")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,avx2,fma")
#pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
#include <complex>
#include <queue>
#include <set>
#include <unordered_set>
#include <list>
#include <chrono>
#include <random>
#include <iostream>
#include <algorithm>
#include <cmath>
#include <string>
#include <vector>
#include <map>
#include <unordered_map>
#include <stack>
#include <iomanip>
#include <fstream>

using namespace std;

typedef long long ll;
typedef long double ld;
typedef pair<int,int> p32;
typedef pair<ll,ll> p64;
typedef pair<double,double> pdd;
typedef vector<ll> v64;
typedef vector<int> v32;
typedef vector<vector<int>> vv32;
typedef vector<vector<ll>> vv64;
typedef vector<vector<p64>> vvp64;
typedef vector<p64> vp64;
typedef vector<p32> vp32;

ll MOD = 998244353;
const int mod = 1e9 + 7;
#define pi 3.14159265358979323846
double eps = 1e-12;
#define forn(i,e) for(ll i = 0; i < e; i++)
#define forsn(i,s,e) for(ll i = s; i < e; i++)
#define rforn(i,s) for(ll i = s; i >= 0; i--)
#define rforsn(i,s,e) for(ll i = s; i >= e; i--)
#define ln "\n"
#define dbg(x) cout<<#x<<" = "<<x<<ln
#define mp make_pair
#define pb push_back
#define fi first
#define se second
#define cy cout<<"YES"<<endl
#define cn cout<<"NO"<<endl
#define nl cout<<endl
#define arrin(i,arr,n); for(int i=0;i<n;i++){ cin >> arr[i]; }
#define arrout(i,arr,n); for(int i=0;i<n;i++){ cout << arr[i] << " "; }
#define vin(i,v,n); for(int i=0;i<n;i++){ cin >> v[i]; }
#define vout(i,v,n); for(int i=0;i<n;i++){ cout << v[i] << " "; }
#define vpin(i,v,n); forn(i,n){ ll x; cin>>x; v.pb({x,i});}
#define INF 2e18
#define fast_cin() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#define all(x) (x).begin(), (x).end()
#define dsort(v) (v).begin(), (v).end(), greater<ll>();
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((ll)(x).size())

void solve(){
    ll n,m; cin>>n>>m; v64 a(n),b(m),ans; vin(i,a,n); vin(i,b,m);
    vv64 dp(n+1,v64(m+1,0));
    for(ll i=1;i<=n;i++){
        for(ll j=1;j<=m;j++){
            if(a[i-1]==b[j-1]){
                dp[i][j]=1+dp[i-1][j-1];
            }else{
                dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
            }
        }
    }
    ll i=n,j=m;
    while(i>0 && j>0){
        if(dp[i][j]!=dp[i-1][j] && dp[i][j]!=dp[i][j-1]){
            ans.pb(a[i-1]); i--; j--;
        }else{
            if(dp[i][j]==dp[i-1][j]){
                i--;
            }else{j--;}
        }
    }
    reverse(all(ans));
    cout<<sz(ans); nl; vout(i,ans,sz(ans));
}

int main(){
    fast_cin();
    ll t=1;
    for(int it=1; it<=t; it++){
        solve();
    }
    return 0;
}





