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

#define int long long

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif
  
  int t;
  cin >> t;

  while (t--) {
    int n, m;
    cin >> n >> m;

    int nn = n;
    int cnt2 = 0, cnt5 = 0;

    while (nn % 2 == 0) {
      ++cnt2;
      nn /= 2;
    }

    while (nn % 5 == 0) {
      ++cnt5;
      nn /= 5;
    }

    int k = 1; // so lan co the tang toi uu cap 2, 5
    while(cnt2 < cnt5 && k * 2 <= m) {
      ++cnt2;
      k *= 2;
    }

    while (cnt5 < cnt2 && k * 5 <= m) {
      ++cnt5;
      k *= 5;
    }

    // tang toi da cap 2 5
    while (k * 10 <= m) {
      k *= 10;
    }

    if (k == 1) {
      cout << 1LL * n * m << "\n";
    } else {
      // so lan tang duoc k trong m
      int can = m / k;

      // so duoc di nhan
      k *= can;
      cout << 1LL * n * k << "\n";
    }
  }

  return 0;
}