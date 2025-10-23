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

const int N = 2e4 + 5;
bool is_prime[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int n;
  cin >> n;

  auto is_almost_prime = [&] (int x) -> bool {
    int cnt = 0;
    for (int i = 2; i * i <= x; ++i) {
      if (x % i == 0) {
        ++cnt;
        while (x % i == 0) x /= i;
        if (cnt > 2) return false;
      }
    }
    if (x > 1) ++cnt;
    return cnt == 2;
  };

  int ans = 0;
  for (int i = 1; i <= n; ++i) {
    if (is_almost_prime(i)) ++ans;
  }
  cout << ans << "\n";

  return 0;
}