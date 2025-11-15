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

string s, t;
int ans = 0, n, m;

void Try(int x, int y, int cnt) {
  if (x == n || y == m) {
    ans = max(ans, cnt);
    return;
  }

  if (s[x] == t[y]) 
    Try(x + 1, y + 1, cnt + 1);
    // dp[x][y] = dp[x - 1][y - 1] + 1
  else {
    Try(x + 1, y, cnt);
    // dp[x][y] = dp[x - 1][y]
    Try(x, y + 1, cnt);
    // dp[x][y] = dp[x][y - 1]
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> s >> t;

  n = (int) s.size();
  m = (int) t.size();

  Try(0, 0, 0);
  cout << ans << '\n';

  return 0;
}