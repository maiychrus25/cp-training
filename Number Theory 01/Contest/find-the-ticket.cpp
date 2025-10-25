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

void solve() {
  string s;
  cin >> s;

  int sum = 0;
  for (int i = 0; i < (int) s.size(); ++i) {
    sum += (s[i] - '0');
  }

  if (sum % 2) {
    cout << "NO" << "\n";
    return;
  }

  if (sum == 0) {
    cout << "YES" << "\n";
    return;
  }

  int ss = 0;
  for (int i = 0; i < 3; ++i) {
    ss += (s[i] - '0');
  }

  cout << (sum / 2 == ss ? "YES" : "NO") << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}