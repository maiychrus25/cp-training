/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.24 20:00:31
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
 
#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])

const int N = 1e5 + 5;
vector <int> adj[N];
int color[N];
bool found = false;

// Để có thểm thêm được cạnh vào sao
// cho vẫn đúng tính chất của đồ thị 2 phía
// thì cần phải thêm cạnh giữa hai đỉnh thuộc
// 2 tập hợp khác nhau -> DFS or BFS lấy ra số
// đỉnh thuộc 2 tập -> nhân lại ra được số cạnh tối
// đa có thể thêm được nhưng mà cần trừ đi số cạnh đầu
// vào -> (set1 * set2) - (n - 1)

void DFS(int u, int pa) {
  if (found) return;
  for (int v : adj[u]) {
    if (!color[v]) {
      color[v] = 3 - color[u];
      DFS(v, u);
    } else if (pa != v && color[u] == color[v]) {
      found = true;
      return;
    }
  }
}

void solve(int test_case) {
  int n, m;
  cin >> n;
  m = n - 1;

  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  for (int i = 1; i <= n; ++i) {
    if (!color[i]) {
      color[i] = 1;
      DFS(i, -1);
    }
  }

  int cnt1 = 0, cnt2 = 0;
  for (int i = 1; i <= n; ++i) {
    if (color[i] == 1) ++cnt1;
    else ++cnt2;
  }

  cout << abs((1LL * cnt1 * cnt2) - (n - 1)) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int test = 1;
  // cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}
