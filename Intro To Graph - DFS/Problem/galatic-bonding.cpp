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

const int N = 3e4 + 5;
int pa[N], sz[N];

int find(int u) {
  if (u == pa[u]) return u;
  return pa[u] = find(pa[u]);
}

bool unite(int u, int v) {
  u = find(u);
  v = find(v);

  if (u == v) return false;
  if (sz[u] < sz[v]) swap(u, v);

  pa[v] = u;
  sz[u] += sz[v];
  return true;
}

void solve(int test_case) {
  memset (pa, 0, sizeof pa);
  memset (sz, 0, sizeof sz);

  int n;
  cin >> n;

  double d;
  cin >> d;

  for (int i = 1; i <= n; ++i) {
    pa[i] = i;
    sz[i] = 1;
  }

  vector <pair <double, double>> p(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> p[i].first >> p[i].second;
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      if (i == j) continue;
      double px = abs(p[i].first - p[j].first);
      double py = abs(p[i].second - p[j].second);
      double dist = sqrt(px * px + py * py);

      if (dist <= d) {
        unite(i, j);
      }
    }
  }

  int ans = 0;
  for (int i = 1; i <= n; ++i) {
    if (i == pa[i]) ++ans;
  }
  cout << "Case " << test_case << ": " <<  ans << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}