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

map <int, multiset <int>> mp;
map <pair <int, int>, long long> dist, vis;

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

void BFS(int s1, int s2) {
  queue <pair <int, int>> q;
  q.push({s1, s2});
  vis[{s1, s2}] = 1;
  dist[{s1, s2}] = 0;

  while (!q.empty()) {
    int x = q.front().first;
    int y = q.front().second;
    q.pop();

    for (int k = 0; k < 8; ++k) {
      int nx = x + dx[k];
      int ny = y + dy[k];

      if (mp.count(nx) && mp[nx].count(ny) && !vis[{nx, ny}]) {
        q.push({nx, ny});
        vis[{nx, ny}] = 1;
        dist[{nx, ny}] = dist[{x, y}] + 1;
      }
    }
  }
}

void solve(int test_case) {
  pair <int, int> st, ed;
  cin >> st.first >> st.second;
  cin >> ed.first >> ed.second;

  int n;
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    int r, x, y;
    cin >> r >> x >> y;
    for (int p = x; p <= y; ++p) {
      mp[r].insert(p);
    }
  }

  BFS(st.first, st.second);
  cout << (dist[ed] ? dist[ed] : -1) << "\n";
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