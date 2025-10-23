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

const int N = 1e6 + 5;
int color[N];

void seive() {
  for (int i = 2; i < N; ++i) 
    color[i] = i;

  for (int i = 2; i * i <= N; ++i) {
    if (color[i] == i) {
      for (int j = 2 * i; j < N; j += i)
        color[j] = i;
    }
  }
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  seive();
  int n;
  cin >> n;

  if (n == 1) return cout << 1 << '\n' << 1 << "\n", 0;

  int ans = n > 2 ? 2 : 1;
  cout << ans << "\n";
  for (int i = 2; i <= n + 1; ++i) {
    if (color[i] != i && i != 2) color[i] = 2;
    else color[i] = 1;
    cout << color[i] << " ";
  }

  return 0;
}