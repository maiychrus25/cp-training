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
  int n, m, q;
  cin >> n >> m >> q;

  using T = pair <pair <int, int>, string>;
  vector <T> opers(q + 2);
  vector <vector <bool>> status(n + 2, vector <bool> (m + 2, false));

  for (int i = 0; i < q; ++i) {
    int c, t;
    string s;
    cin >> c >> t >> s;
    opers[i] = {{c, t}, s};
    if (s == "AC") status[c][t] = true;
    else status[c][t] = false;
  }

  vector <vector <int>> prefix(505, vector <int> (505));
  for (int i = 0; i < q; ++i) {
    auto &[ct, s] = opers[i];
    auto &[c, t] = ct;
    if (!status[c][t]) continue;
    if (s != "AC") {
      prefix[c][t]++;
    }
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      prefix[i][j] = prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + prefix[i][j];
    }
    cout << "\n";
  }

  int qq;
  cin >> qq;

  while (qq--) {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    cout << prefix[x2][y2] - prefix[x2][y1 - 1] - prefix[x1 - 1][y2] + prefix[x1 - 1][y1 - 1] << "\n";
  }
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