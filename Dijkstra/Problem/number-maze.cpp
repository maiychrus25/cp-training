/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.27 22:02:17
**/
#include <bits/stdc++.h>
//@MAIY 07!!
 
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
  cin >> n >> m;

  vector <vector <int>> a(n + 1, vector <int> (m + 1));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      cin >> a[i][j];
    }
  }

  using T = pair <long long, pair <int, int>>;
  priority_queue <T, vector <T>, greater <T>> pq;
  vector <vector <int>> vis(n + 1, vector <int> (m + 1, 0));
  vector <vector <long long>> dist(n + 1, vector <long long> (m + 1, 1e15));

  pq.push({a[1][1], {1, 1}});
  dist[1][1] = a[1][1];

  while (!pq.empty()) {
    long long d = pq.top().first;
    int x = pq.top().second.first;
    int y = pq.top().second.second;
    pq.pop();
    if (dist[x][y] > d) continue;

    if (x == n && y == m) {
      cout << d << "\n";
      return;
    }

    for (int k = 0; k < 4; ++k) {
      int nx = x + dx[k];
      int ny = y + dy[k];

      if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && dist[nx][ny] > dist[x][y] + a[nx][ny]) {
        dist[nx][ny] = dist[x][y] + a[nx][ny];
        pq.push({dist[nx][ny], {nx, ny}});
      }
    }  
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int test = 1;
  cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}

// Solution 02:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.27 22:02:17
**/
#include <bits/stdc++.h>
//@MAIY 07!!
 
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
  cin >> n >> m;

  vector <vector <int>> a(n + 1, vector <int> (m + 1));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      cin >> a[i][j];
    }
  }

  using T = pair <long long, pair <int, int>>;
  priority_queue <T, vector <T>, greater <T>> pq;
  vector <vector <int>> vis(n + 1, vector <int> (m + 1, 0));
  vector <vector <long long>> dist(n + 1, vector <long long> (m + 1, 1e15));

  pq.push({a[1][1], {1, 1}});
  dist[1][1] = a[1][1];

  while (!pq.empty()) {
    long long d = pq.top().first;
    int x = pq.top().second.first;
    int y = pq.top().second.second;
    pq.pop();
    if (d > dist[x][y]) continue;

    if (x == n && y == m) {
      cout << d << "\n";
      return;
    }

    for (int k = 0; k < 4; ++k) {
      int nx = x + dx[k];
      int ny = y + dy[k];

      if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && dist[nx][ny] > d + a[nx][ny]) {
        dist[nx][ny] = d + a[nx][ny];
        pq.push({dist[nx][ny], {nx, ny}});
      }
    }  
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int test = 1;
  cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}