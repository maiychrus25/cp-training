/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
 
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
 
const int N = 2e2 + 5;

int n, m;
string s, t, ans = "";
char open = '(', closed = ')';
int dp[N][N][N]; // dp[i][j][balance]: khi su dung i ki tu dau trong xau s
// va j ki tu dau trong xau t -> do can bang bang = balance thi do dai la bao nhieu

int Pang(int x, int y, int cnt) {
  if (x == n && y == m) return cnt;
  if (~dp[x][y][cnt]) return dp[x][y][cnt];

  int ops1 = 2e9, ops2 = 2e9;
  if (s[x] == open || t[y] == open)
    ops1 = Pang(x + (s[x] == open), y + (t[y] == open), cnt + 1) + 1;
  if (s[x] == closed || t[y] == closed)
    ops2 = Pang(x + (s[x] == closed), y + (t[y] == closed), (cnt ? (cnt - 1) : 0)) + 1 + (cnt == 0);
  return dp[x][y][cnt] = min(ops1, ops2);
}

void build(int x, int y, int cnt) {
  if (x == n && y == m) return;

  int ops1 = 2e9, ops2 = 2e9;
  if (s[x] == open || t[y] == open)
    ops1 = Pang(x + (s[x] == open), y + (t[y] == open), cnt + 1) + 1;
  if (s[x] == closed || t[y] == closed)
    ops2 = Pang(x + (s[x] == closed), y + (t[y] == closed), (cnt ? (cnt - 1) : 0)) + 1 + (cnt == 0);
  
  int optimal = min(ops1, ops2);
  if (optimal == ops1) {
    ans += open;
    build(x + (s[x] == open), y + (t[y] == open), cnt + 1);
  } else {
    if (cnt == 0) ans += open, ans += closed;
    else ans += closed;
    build(x + (s[x] == closed), y + (t[y] == closed), (cnt ? cnt - 1 : 0));
  }
}

void solve(int test_case) {
  cin >> s >> t;
  n = (int) s.size();
  m = (int) t.size();

  memset (dp, -1, sizeof dp);
  build(0, 0, 0);

  int rem = 0;
  for (char c : ans) {
    rem += (c == open ? 1 : -1);
  }
  while (rem--) ans += closed;
  cout << ans << '\n';
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int t = 1;
  // cin >> t;
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}