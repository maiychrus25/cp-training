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

const int MOD = 1e9 + 7;

const int N = 12;
int a[N][N], ans = 0;
int vis[1 << N], rev[1 << N], xuoi[1 << N];

void Try(int i) {
  if (i == 9) {
    ++ans;
    return;
  }

  for (int j = 1; j <= 8; ++j) {
    if (a[i][j] == 1) continue;
    if (!vis[j] && !xuoi[i + j - 1] && !rev[i - j + 8]) {
      vis[j] = 1;
      xuoi[i + j - 1] = 1;
      rev[i - j + 8] = 1;
      Try(i + 1);
      vis[j] = 0;
      xuoi[i + j - 1] = 0;
      rev[i - j + 8] = 0;
    }
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  for (int i = 1; i <= 8; ++i) {
    for (int j = 1; j <= 8; ++j) {
      char c;
      cin >> c;
      if (c == '.') a[i][j] = 0;
      else a[i][j] = 1;
    }
  }

  Try(1);
  cout << ans << "\n";

  return 0;
}