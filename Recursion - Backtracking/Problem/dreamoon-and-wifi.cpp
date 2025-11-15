/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.28 21:34:59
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

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  string s, t;
  cin >> s >> t;

  int cnt = 0, goal = 0;
  for (char c : t) if (c == '?') ++cnt;
  for (char c : s) goal += (c == '+' ? 1 : -1);

  int success = 0;
  for (int msk = 0; msk < (1 << cnt); ++msk) {
    int pos = 0,  k = 0;
    for (char c : t) {
      if (c == '+') ++pos;
      if (c == '-') --pos;
      if (c == '?') {
        if (msk & (1 << k)) ++pos;
        else --pos;
        ++k;
      }
    }
    if (pos == goal) ++success;
  }

  cout << fixed << setprecision(10) << 1.0 * success / (1 << cnt) << "\n";

  return 0;
}