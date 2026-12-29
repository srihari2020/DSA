#include <bits/stdc++.h>
using namespace std;
 
// Type Definitions
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vector<int>>;
using vvll = vector<vector<ll>>;
using vss = vector<string>;
 
// IO and Print Utils
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define fi first
#define se second
#define siz(x) int((x).size())
#define rep(i,a,b) for(int i=(a); i<(b); ++i)
#define per(i,a,b) for(int i=(b)-1; i>=(a); --i)
#define input(v) for(auto &x : (v)) cin >> x
 
template<typename T>
void print(T ans) {
    cout << ans << '
';
}
 
template<typename T>
void printv(const vector<T>& v) {
    for(const auto &x : v) cout << x << ' ';
    cout << '
';
}
 
// Constants
constexpr int MOD = 1000000007;
constexpr ll INF = 4000000000000000000LL;
constexpr double EPS = 1e-9;
 
// Bit Utilities
inline bool bit(ll n, int k) {
    return (n >> k) & 1LL;
}
 
inline ll setBit(ll n, int k) {
    return n | (1LL << k);
}
 
inline ll clearBit(ll n, int k) {
    return n & ~(1LL << k);
}
 
// Binary Exponentiation
ll power(ll a, ll b, ll mod = MOD) {
    ll res = 1;
    a %= mod;
    while(b > 0) {
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
 
// GCD and LCM
ll gcdll(ll a, ll b) {
    return b ? gcdll(b, a % b) : a;
}
 
ll lcmll(ll a, ll b) {
    return (a == 0 || b == 0) ? 0 : a / gcdll(a, b) * b;
}
 
// Random Number Generator
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
ll getRand(ll l, ll r) {
    return uniform_int_distribution<ll>(l, r)(rng);
}
 
// Debug Utilities
#ifdef LOCAL_DEBUG
template<typename T>
void __print(const T& x) {
    cerr << x;
}
 
template<typename T, typename U>
void __print(const pair<T, U>& p) {
    cerr << '{';
    __print(p.first);
    cerr << ", ";
    __print(p.second);
    cerr << '}';
}
 
template<typename T>
void __print(const vector<T>& v) {
    cerr << '{';
    for(const auto &x : v) {
        __print(x);
        cerr << ' ';
    }
    cerr << '}';
}
 
#define debug(x) cerr << #x << " = ", __print(x), cerr << '
'
#else
#define debug(x)
#endif
 
// Problem Solving Function
void jaishreeram() {
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i = 0; i < n; i++){
        cin>>a[i];
    }
    
    int c = 0;
    for(int k = 0; k < n; ++k){
        bool b = false;
        for(int i = 0; i< k; i++){
            for(int j = i; j< k ; j++){
                if(a[i] + a[j] == a[k]){
                    b = true;
                    break;
                }
            }
        if(b)break;
    
        }
    if(b)c++;
        
    }
    cout<<c<<endl;
}
 
// Main
int main() {
    fast_io;
    cout << fixed << setprecision(10);
 
    int t = 1;
    cin >> t;
    while(t--) {
        jaishreeram();
    }
 
    return 0;
}