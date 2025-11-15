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

const int N = 2e3 + 5;
vector <int> adj[N];
int pa[N], sz[N];
set <pair <int, int>> vis;

int convert_number(char c) {
  if (c == 'a') return 1;
  if (c == 'b') return 2;
  if (c == 'c') return 3;
  if (c == 'd') return 4;
  if (c == 'e') return 5;
  if (c == 'f') return 6;
  if (c == 'g') return 7;
  if (c == 'h') return 8;
  return -1;
}

int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};

int BFS(int xx, int yy, int s, int t) {
  queue <pair <pair <int, int>, int>> q;
  q.push({{xx, yy}, 0});

  while (!q.empty()) {
    int x = q.front().first.first;
    int y = q.front().first.second;
    int d = q.front().second;
    q.pop();

    if (x == s && y == t) return d;
    for (int k = 0; k < 8; ++k) {
      int nx = x + dx[k];
      int ny = y + dy[k];

      if (nx >= 1 && nx <= 8 && ny >= 1 && ny <= 8 && !vis.count({nx, ny})) {
        q.push({{nx, ny}, d + 1});
        vis.insert({nx, ny});
      }
    }
  }
}

void solve(int test_case) {
  string s1, t1;
  while (cin >> s1 >> t1) {
    int x1 = convert_number(s1[0]);
    int y1 = s1[1] - '0';
    int x2 = convert_number(t1[0]);
    int y2 = t1[1] - '0';

    cout << "To get from " << s1 << " to " << t1 << " takes " << BFS(x1, y1, x2, y2) << " knight moves.\n";
  
    vis.clear();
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