/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.28 21:34:59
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

int n, m;
vector <vector <int>> a(7, vector <int> (7));

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int Try(int x, int y) {
  if (x == n && y == m) {
    return 1;
  }

  int ans = 0;
  for (int i = 0; i < 4; ++i) {
    int nx = x + dx[i];
    int ny = y + dy[i];

    if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] == 1) {
      a[nx][ny] = 0;
      ans += Try(nx, ny);
      a[nx][ny] = 1;
    }
  }

  return ans;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      cin >> a[i][j];
    }
  }

  a[1][1] = 0;
  cout << Try(1, 1) << "\n";

  return 0;
}