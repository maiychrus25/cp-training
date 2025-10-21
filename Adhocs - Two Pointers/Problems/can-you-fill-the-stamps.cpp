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

void solve() {
  int n, m;
  cin >> n >> m;

  int h, w;
  cin >> h >> w;
  
  vector <vector <int>> a(n + 1, vector <int> (m + 1));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      cin >> a[i][j];
    }
  }

  vector <vector <int>> prefix(n + 5, vector <int> (m + 5, 0));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      prefix[i][j] = prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + a[i][j];
    }
  }

  vector <vector <int>> D(n + 5, vector <int> (m + 5, 0));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      int x2 = i + h - 1;
      int y2 = j + w - 1;
      if (x2 > n || y2 > m) continue;
      int sum = prefix[x2][y2] - prefix[i - 1][y2] - prefix[x2][j - 1] + prefix[i - 1][j - 1];
      if (sum) continue;
      D[i][j]++;
      D[i][y2 + 1]--;
      D[x2 + 1][j]--;
      D[x2 + 1][y2 + 1]++;      
    }
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      D[i][j] = D[i - 1][j] + D[i][j - 1] - D[i - 1][j - 1] + D[i][j];
    }
  }

  bool found = false;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      if (a[i][j]) continue;
      if (D[i][j] == 0) {
        found = true;
        break;
      }
    }
  }

  cout << (found ? "NO" : "YES") << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}