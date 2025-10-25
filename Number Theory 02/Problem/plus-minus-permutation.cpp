/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.25 08:40:30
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

// Gọi plus là số vị trí chia hết cho x
// Gọi minus là số vị trí chia hết cho y
// Gọi n / lcm(x, y) là số vị trí chia hết cho cả x và y
// Để tối ưu được kết quả thì cần ghép những giá trị lớn cho n / x -> n, n - 1, n - 2,..., n - plus + 1.
// Để tối ưu được kết quả thì cần ghép những giá trị nhỏ cho n / y -> 1, 2, 3, ...,minus

ll range_sum(ll l, ll r) {
    if (l > r) return 0;
    return (r + l) * (r - l + 1) / 2;
}

void solve() {
  ll n, x, y;
  cin >> n >> x >> y;
  ll l = lcm(x, y);
  ll plus = n / x - n / l;
  ll minus = n / y - n / l;
  cout << range_sum(n - plus + 1, n) - range_sum(1, minus) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}