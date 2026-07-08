/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.17 19:09:06
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])

void solve(int test_case) {
  int n;
  cin >> n;

  vector <int> a(n + 1);
  vector <int> adj[n + 1];
  for (int u = 1; u <= n; ++u) {
    int d;
    cin >> d;
    a[u] = d;
    
    int v = u - d;
    int nv = u + d;

    if (v >= 1 && v != u) {
      adj[v].push_back(u);
    }

    if (nv <= n && v != u) {
      adj[nv].push_back(u);
    }
  }

  vector <int> dist1(n + 1, -1);
  vector <int> dist2(n + 1, -1);

  queue <int> q;
  for (int i = 1; i <= n; ++i) {
    if (a[i] & 1) {
      q.push(i);
      dist1[i] = 0;
    }
  }

  while (!q.empty()) {
    int u = q.front();
    q.pop();

    for (int v : adj[u]) {
      if (dist1[v] == -1) {
        q.push(v);
        dist1[v] = dist1[u] + 1;
      }
    }
  }

  while (!q.empty()) q.pop();

  for (int i = 1; i <= n; ++i) {
    if (!(a[i] & 1)) {
      q.push(i);
      dist2[i] = 0;
    }
  }

  while (!q.empty()) {
    int u = q.front();
    q.pop();

    for (int v : adj[u]) {
      if (dist2[v] == -1) {
        q.push(v);
        dist2[v] = dist2[u] + 1;
      }
    }
  }

  for (int i = 1; i <= n; ++i) {
    cout << ((a[i] & 1) ? dist2[i] : dist1[i]) << " ";
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}