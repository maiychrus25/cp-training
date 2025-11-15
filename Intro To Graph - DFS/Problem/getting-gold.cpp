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

// xung quang co bay thi khong di vao

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int DFS(int n, int m, int x, int y, vector <vector <char>> &a) {
  int ans = 0;
  bool is_trap = false;
  bool is_gold = (a[x][y] == 'G' ? true : false);
  a[x][y] = '#';

  for (int k = 0; k < 4; ++k) {
    int nx = x + dx[k];
    int ny = y + dy[k];

    if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] == 'T') return (int) is_gold;
  }

  for (int k = 0; k < 4; ++k ) {
    int nx = x + dx[k];
    int ny = y + dy[k];

    if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] != '#') {
      ans += DFS(n, m, nx, ny, a);
    }
  }

  if (is_gold && !is_trap) ++ans;
  return ans;
}

void solve() {
  int n, m;
  while (cin >> n >> m) {
    int s, t;
    vector <vector <char>> a(m + 1, vector <char> (n + 1));
    for (int i = 1; i <= m; ++i) {
      for (int j = 1; j <= n; ++j) {
        cin >> a[i][j];
        if (a[i][j] == 'P') {
          s = i;
          t = j;
        }
      }
    }

    cout << DFS(m, n, s, t, a) << "\n";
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
  
  while (t--) {
    solve();
  }

  return 0;
}