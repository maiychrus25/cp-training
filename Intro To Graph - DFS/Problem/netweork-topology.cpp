/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.09 20:15:32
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

const int N = 1e5 + 5;
vector <int> adj[N];

int deg[N];
void solve() {
  int n, m;
  cin >> n >> m;

  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    deg[u]++;
    deg[v]++;
  }

  int cnt1 = 0, cnt2 = 0, cnt3 = 0;
  for (int i = 1; i <= n; ++i) {
    if (deg[i] == 1) ++cnt1;
    if (deg[i] == 2) ++cnt2;
    if (deg[i] == n - 1) ++cnt3;
  }

  if (m == n - 1 && cnt1 == 2 && cnt2 == n - 2) {
    cout << "bus topology" << '\n';
  } else if (m == n && cnt2 == n) {
    cout << "ring topology" << "\n";
  } else if (m == n - 1 && cnt1 == n - 1 && cnt3 == 1) {
    cout << "star topology" << "\n";
  } else cout << "unknown topology" << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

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