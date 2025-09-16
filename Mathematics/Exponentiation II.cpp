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
typedef vector<vector<int> > vv32;
typedef vector<vector<ll> > vv64;
typedef vector<vector<p64> > vvp64;
typedef vector<p64> vp64;
typedef vector<p32> vp32;
ll MOD = 998244353;
const ll mod = 1e9 + 7;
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
 

// //Function to check whether number composite or not
// bool iscomposite(ll n){

//     ll c = 0;

//     for (ll i = 1; i <= n; i++) {

//         if (n % i == 0)

//             c++;

//     }

//     if(c > 2){

//         return true;

//     }

//     return false;

// }


// //GCD where a>=b
// ll gcd(ll a, ll b) {

//     if(b == 0){

//         return a;

//     }else{

//         return gcd(b, a % b);

//     }

// }


// //Function to check LCM
// ll lcm(ll a, ll b) {

//     return (a / gcd(a, b)) * b;

// }


// //Function to Check prime or not
// bool isPrime(ll n) {

//     if (n <= 1)

//         return false;

//     for (ll i = 2; i <= n / 2; i++)

//         if (n % i == 0)

//             return false;

//     return true;

// }


// //Function to check index of a number in an array
// ll find_index(ll x, ll arr[], ll n) {

//     for (ll i = 0; i < n; i++) {

//         if (arr[i] == x) {

//             return i;

//         }

//     }

//     return 0;

// }


// //Function to check sum of digits in number
// ll digitSum(ll number) {

//     ll total = 0;

//     while (number > 0) {

//         total += number % 10;

//         number /= 10;

//     }

//     return total;

// }


// //Function to prime number in 200000 number
// bool prime[200001];

// void SieveOfEratosthenes() {

//     memset(prime, true, sizeof(prime));

//     for (ll p = 2; p * p <= 200000; p++) {

//         if (prime[p] == true) {

//             for (ll i = p * p; i <= 200000; i += p) {

//                 prime[i] = false;

//             }

//         }

//     }

// }


// //BINARY SEARCH
// ll binarySearch(v64 v, ll key) {

//     ll low = 0;

//     ll high = v.size() - 1;

//     while (low <= high) {

//         ll mid = low + (high - low) / 2;

//         if (v[mid] == key) {

//             return mid;

//         }

//         if (v[mid] < key) {

//             low = mid + 1;

//         } else {

//             high = mid - 1;

//         }

//     }

//     return -1;

// }


// vector<ll>pn={2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73,
// 79, 83, 89, 97, 101, 103, 107, 109, 113, 127, 131, 137, 139, 149, 151, 157, 163, 167, 173, 179,
// 181, 191, 193, 197, 199, 211, 223, 227, 229, 233, 239, 241, 251, 257, 263, 269, 271, 277, 281, 283,
// 293, 307, 311, 313, 317, 331, 337, 347, 349, 353, 359, 367, 373, 379, 383, 389, 397, 401, 409, 419,
// 421, 431, 433, 439, 443, 449, 457, 461, 463, 467, 479, 487, 491, 499, 503, 509, 521, 523, 541, 547,
// 557, 563, 569, 571, 577, 587, 593, 599, 601, 607, 613, 617, 619, 631, 641, 643, 647, 653, 659, 661, 
// 673, 677, 683, 691, 701, 709, 719, 727, 733, 739, 743, 751, 757, 761, 769, 773, 787, 797, 809, 811, 
// 821, 823, 827, 829, 839, 853, 857, 859, 863, 877, 881, 883, 887, 907, 911, 919, 929, 937, 941, 947,
// 953, 967, 971, 977, 983, 991, 997};


// bool isVowel(char a){
// return (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u');
// }


// ll moduloMultiplication(ll x, ll y) {

//     ll res = 1;

//     x = x % mod;

//     while (y > 0) {

//         if (y & 1) {

//             res = (res * x) % mod;

//         }

//         y = y >> 1;

//         x = (x * x) % mod;

//     }

//     return res;

// }





// ll modInverse(ll n) {

//     return moduloMultiplication(n, mod - 2);

// }





// ll nCr(ll n, ll r) {

//     if (n < r) {

//         return 0;

//     }

//     if (r == 0) {

//         return 1;

//     }

//     ll fac[n + 1];

//     fac[0] = 1;

//     for (ll i = 1; i <= n; i++) {

//         fac[i] = (fac[i - 1] * i) % mod;

//     }

//     return (fac[n] * modInverse(fac[r]) % mod * modInverse(fac[n - r]) % mod) % mod;

// }


// // calculate all factors of a number
// v64 factors(ll x) {

// v64 ans;

// int i = 1;

// while (i * i <= x) {

//     if (x % i == 0) {

//         ans.pb(i);

//         if (x / i != i) {

//             ans.pb(x / i);

//         }

//     }

//     i++;

// }

// return ans;

// }


// // calculate  a^n using only  O(log n)
// long long binpow(long long a, long long b) {

//     if (b == 0)

//         return 1;

//     long long res = binpow(a, b / 2);

//     if (b % 2)

//         return res * res * a;

//     else

//         return res * res;

// }


// calculate (a^n)%mod using only  O(log n)
ll binpowmod(ll a, ll b,ll m) {

    a %= m;

    ll res = 1;

    while (b > 0) {

        if (b & 1) {

            res = (res * a) % m;

        }

        a = (a * a) % m;

        b >>= 1;

    }

    return res;

}


// //Power Of Matrix 
// struct matrix {

//     long long mat[2][2];

//     matrix friend operator *(const matrix &a, const matrix &b){

//         matrix c;

//         for (int i = 0; i < 2; i++) {

//           for (int j = 0; j < 2; j++) {

//               c.mat[i][j] = 0;

//               for (int k = 0; k < 2; k++) {

//                   c.mat[i][j] += a.mat[i][k] * b.mat[k][j];

//               }

//           }

//         }

//         return c;

//     }

// };



// matrix matpow(matrix base, long long n) {

//     matrix ans{ {

//       {1, 0},

//       {0, 1}

//     } };

//     while (n) {

//         if(n&1)

//             ans = ans*base;

//         base = base*base;

//         n >>= 1;

//     }

//     return ans;

// }
// long long fib(int n) {

//     matrix base{ {

//       {1, 1},

//       {1, 0}

//     } };

//     return matpow(base, n).mat[0][1];

// }

 
// //Function to find power with particular number p^ans=n we can find ans here
// ll powerofnumber(ll n, ll p) {

//     ll g = p, ans = 0;

//     while (g <= n) {

//         ans += n / g;

//         g *= p;

//     }

//     return ans;

// }

 
void solve(){
    ll a,b,c; cin>>a>>b>>c;
    ll d=binpowmod(b,c,mod-1);
    cout<<binpowmod(a,d,mod); nl;
}


int main()
{
 fast_cin();
 ll t;
 cin >> t;
 for(int it=1;it<=t;it++) {
solve();
 }
 return 0;
}