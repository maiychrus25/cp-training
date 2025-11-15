/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.09 20:15:32
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")

using namespace std;
using ll = long long;

#ifdef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif 

#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

// Bitmask and Complete Search
vector <int> _get_representation(long long n, int base) {
  vector <int> _bin;
  while (n) {
    _bin.push_back(n % base);
    n /= base;
  }
  reverse(_bin.begin(), _bin.end());
  return _bin;
}

// Check number is even or odd: a & 1
void check_parity(long long  n) {
  cout << ((n & 1) ? "odd" : "even") << "\n";
}

// Check bit ith of n is 0 or 1
bool check_bit(long long n, long long i) {
  // if ((n & (1LL << i)) != 0) 
  //   return true;
  if ((n >> i & 1))
    return true;
  return false;
}

// Toggle a certain bit
long long toggle_bit(long long n, long long bit) {
  return (n ^ (1LL << bit));
}

// Set a certain bit
long long set_bit(long long n, long long bit) {
  return (n | (1LL << bit));
}

// Clear a certain bit
long long clear_bit(long long n, long long bit) {
  return (n & (~(1LL << bit)));
}

// Check if a number is a power of 2
bool is_power_of_two(long long n) {
  return (__builtin_popcountll(n) == 1);
}

void solve() {
  int n, q;
  cin >> n >> q;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <int> prefix_xor(n + 1, 0);
  for (int i = 1; i <= n; ++i) {
    prefix_xor[i] = prefix_xor[i - 1] ^ a[i];
  }

  while (q--) {
    int l, r;
    cin >> l >> r;
    cout << (prefix_xor[r] ^ prefix_xor[l - 1]) << "\n";
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;
  
  while (t--) {
    solve();
  }

  return 0;
}