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

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void solve(int test_case) {
  int n, m;
  while (cin >> n >> m) {
    if (n == -1 && m == -1) return;

    int r, c, ans = -1;
    vector <vector <char>> a(n + 1, vector <char> (m + 1));
    for (int i = 1; i <= n; ++i) {
      for (int j = 1; j <= m; ++j) {
        cin >> a[i][j];
        if (a[i][j] == 'H') {
          r = i;
          c = j;
        }
      }
    }

    queue <pair <pair <int, int>, bool>> q;
    q.push({{r, c}, 0});
    vector <vector <vector <int>>> dist(n + 1, vector <vector <int>> (m + 1, vector <int> (2, 1e9)));

    dist[r][c][0] = 0;
    while (!q.empty()) {
      int x = q.front().first.first;
      int y = q.front().first.second;
      bool state = q.front().second;
      q.pop();

      for (int k = 0; k < 4; ++k) {
        int nx = x + dx[k];
        int ny = y + dy[k];

        if (nx < 1 || nx > n || ny < 1 || ny > m) {
          ans = dist[x][y][state] + 1;
          break;
        }

        if (a[nx][ny] == 'W' || (!state && a[nx][ny] == 'D')) continue;
        bool new_state = state;
        if (a[nx][ny] == 'O') new_state = 1;
        if (a[nx][ny] == 'C') new_state = 0;

        if (dist[nx][ny][new_state] == 1e9) {
          q.push({{nx, ny}, new_state});
          dist[nx][ny][new_state] = dist[x][y][state] + 1;
        }
      }

      if (ans != -1) break;
    }
    cout << ans << "\n";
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