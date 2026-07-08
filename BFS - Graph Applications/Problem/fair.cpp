/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.17 19:09:06
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

// Yêu cầu:
// Tổng chi phí nhỏ nhất để mang tới thị trấn i đúng s loại
// hàng hoá với chi phí ở đây là tổng độ dài các đường đi.

// Solution:
// Để giải bài toán này đầu tiên cần biết chi phí nhỏ nhất
// của từng hàng hoá với các đỉnh thuộc loại hoàng hoá đó.
// tới từng đỉnh còn lại sao cho nhỏ nhất.
// thay vì BFS từng đỉnh sẽ TLE còn hàng hoá <= 100.
// sau khi biết được chi phí của từng hàng hoá với từng đỉnh với đỉnh thuộc
// loại hàng hoá hoá đó tới các đỉnh còn lại với chi phí nhỏ nhất.
// thực hiện lấy ra tổng của s độ dài đường đi nhỏ nhất.
// có thể thực hiện sort hoặc sử dụng priority_queue.

// Summary:
// 1. Với mỗi loại hàng hoá -> chạy BFS đa nguồn để tính khoảng cách ngắn nhất từ
// cách đỉnh thuộc từng loại tới cách đỉnh khác.
// 2. Với mỗi thị trấn -> chọn s khoảng cách nhỏ nhất trong số k loại hàng -> in tổng.

void solve(int test_case) {
  int n, m, k, s;
  cin >> n >> m >> k >> s;

  vector <int> type(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> type[i];
  }

  vector <int> adj[n + 1];
  vector <vector <int>> level(k + 1, vector <int> (n + 1, -1));

  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  auto BFS = [&] (const int &st) -> void {
    queue <int> q;
    for (int u = 1; u <= n; ++u) {
      if (type[u] == st) {
        q.push(u);
        level[st][u] = 0;
      }
    }

    while (!q.empty()) {
      int u = q.front();
      q.pop();

      for (int v : adj[u]) {
        if (level[st][v] == -1) {
          q.push(v);
          level[st][v] = level[st][u] + 1;
        }
      }
    }
  };

  for (int i = 1; i <= k; ++i) {
    BFS(i);
  }

  for (int i = 1; i <= n; ++i) {
    priority_queue <int, vector <int>, greater <int>> pq;
    for (int u = 1; u <= k; ++u) {
      pq.push(level[u][i]);
    }

    int res = 0;
    for (int i = 0; i < s; ++i) {
      res += pq.top();
      pq.pop();
    }

    cout << res << " ";
  }
  cout << "\n";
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