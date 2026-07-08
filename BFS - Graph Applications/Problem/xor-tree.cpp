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

// Yêu cầu: thực hiện thay đổi các giá trị init[u] sao cho bằng goal[u]
// nếu chọn vị trí u có level 0 -> các v ở vị trí 2, 4, 6 sẽ được đảo bit
// còn các bit ở vị trí 1, 3, 5 thì không bị đảo bit
// ngược lại nếu chọn vị trí u có level 1 -> các bit ở vị trí 1, 3, 5 bị đảo bit
// vậy để giải quyết được bài này ta cần có nhận xét sau:
// nếu tại tổ tiên là u có init[u] != goal[u] thì các vị trí con, cháu, chắt của
// u sẽ không thể điều chỉnh bằng goal được do u chưa cố định.
// Nếu lựa chọn thay đổi tại u thì cần biết là tại các đỉnh là tổ tiên của u là
// ở các vị trí có level[u] - 2, level[u - 4] bị thay đổi bao nhiêu lần do
// vị trí tại u sẽ bị đảo bit bởi ảnh hưởng tại tổ tiên.
// như vậy thì cần phải biết được số lần đảo bit:
// giả sử u ở vị trí là chẵn: -> init[u] = (init[u] + odd_times) % 2.

const int N = 1e5 + 5;
vector <int> adj[N];
int vis[N], init[N], goal[N];
vector <int> res;

void DFS(int u, int cnt, int odd_times, int even_times) {
  vis[u] = 1;
  if (cnt & 1) {
    init[u] = (init[u] + odd_times) % 2;
  } else {
    init[u] = (init[u] + even_times) % 2;
  }

  if (init[u] != goal[u]) {
    if (init[u] != goal[u]) {
      if (cnt & 1) ++odd_times;
      else ++even_times;
      init[u] = goal[u];
      res.push_back(u);
    }
  }

  for (int v : adj[u]) {
    if (!vis[v]) {
      DFS(v, cnt + 1, odd_times, even_times);
    }
  }
}

void solve(int test_case) {
  int n;
  cin >> n;

  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  for (int i = 1; i <= n; ++i) cin >> init[i];
  for (int i = 1; i <= n; ++i) cin >> goal[i];

  DFS(1, 0, 0, 0);
  cout << res.size() << "\n";
  for (int x : res) cout << x << "\n";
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