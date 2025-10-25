/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.23 11:37:39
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

// Để giải được bài toán này cần nắm tính chất sau của GCD:
// 1. __gcd(a, b) = __gcd(a, b - a)
// __gcd(a1 + C, a2 + C, a3 + C, ..., an + C):
// __gcd(a1 - a2, a2 - a2, a3 - a2, ..., an - a[2]) gọi là diff
// -> __gcd(C, diff) 
// 2. __gcd(k * a, k * b) = k * __gcd(a, b)

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, m;
  cin >> n >> m;

  vector <long long> a(n);
  vector <long long> b(m);

  for (int i = 0; i < n; ++i) cin >> a[i];
  for (int i = 0; i < m; ++i) cin >> b[i];

  long long _gcd = 0;
  for (int i = 0; i < n; ++i) {
    _gcd = __gcd(_gcd, abs(a[i] - a[0]));
  }

  for (int i = 0; i < m; ++i) {
    cout << __gcd(a[0] + b[i], _gcd) << " ";
  }

  return 0;
}