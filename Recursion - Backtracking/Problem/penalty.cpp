/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.27 17:02:15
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

string s;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;

  while (t--) {
    cin >> s;
    int best = 10;

    for (int msk = 0; msk < (1 << count(s.begin(), s.end(), '?')); ++msk) {
      int idx = 0;
      string t = s;

      for (char &c : t) if (c == '?') c = ((msk >> idx++) & 1) ? '1' : 0;

      int a = 0, b = 0;
      int ra = 5, rb = 5;

      for (int i = 0; i < 10; ++i) {
        if (i % 2 == 0) {
          --ra;
          if (t[i] == '1') ++a;
        } else {
          --rb;
          if (t[i] == '1') ++b;
        }

        if (a > b + rb || b > a + ra) {
          best = min(best, i + 1);
          break;
        }
        if (i == 9) best = min(best, 10);
      }
    } 
    cout << best << "\n";
  }

  return 0;
}