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

const int N = 2e5 + 5;
vector <int> adj[N];
int ans = 0;
int vis[N];

void DFS(int u, int high) {
  vis[u] = 1;
  for (int v : adj[u]) {
    if (!vis[v] && v) {
      DFS(v, high + 1);
    }
  }
  ans = max(ans, high);
}

void solve(int test_case) {
  int n;
  cin >> n;

  ans = 0;
  memset (vis, 0, sizeof vis);

  vector <int> a(n + 1);

  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  int pos = 2;
  for (int i = 1; i <= n; ++i) {
    if (pos <= n) {
      adj[a[i]].push_back(a[pos++]);
      while (pos <= n && a[pos] > a[pos - 1]) {
        adj[a[i]].push_back(a[pos]);
        ++pos;
      }
    }
  }

  DFS(1, 0);

  for (int i = 1; i <= n; ++i) {
    adj[i].clear();
  }
  cout << ans << '\n';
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