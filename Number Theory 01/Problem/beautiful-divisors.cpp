/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.23 11:37:39
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int n;
  cin >> n;

  int ans = 0;

  auto solve = [&] (int n) -> bool {
    int cnt0 = 0, cnt1 = 0;
    while (n) {
      if (n % 2 == 0 && !cnt1) {
        ++cnt0;
      } else if (n % 2 == 1) {
        ++cnt1;
      } else {
        return false;
      }
      n /= 2;
    }
    return cnt0 == cnt1 - 1;
  };

  for (int i = 1; i <= sqrt(n); ++i) {
    bool found = false;
    if (n % i == 0) {
      if (solve(i)) ans = max(ans, i);
      if (solve(n / i)) ans = max(ans, n / i);
    }
  }

  cout << ans << "\n";

  return 0;
}