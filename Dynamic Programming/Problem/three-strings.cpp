/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.19 10:23:57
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

const int N = 2e3 + 5;
int dp[N][N];
string s, t, c;

// Yêu cầu:
// cho bạn 3 chuỗi s, t, c
// nhiệm vụ của bạn là tìm cách ghép chuỗi s, t
// lại với nhau sao cho số kí tự khác nhau với chuỗi c là ít nhất.

int Try(int x, int y) {
  if (x == (int) s.size() && y == (int) t.size())
    return 0;
  if (~dp[x][y]) return dp[x][y];

  int option1 = 1e9, option2 = 1e9;
  int option3 = 1e9, option4 = 1e9;

  if (x < (int) s.size() && s[x] == c[x + y])
    option1 = Try(x + 1, y);

  if (y < (int) t.size() && t[y] == c[x + y])
    option2 = Try(x, y + 1);

  if (x < (int) s.size() && s[x] != c[x + y])
    option3 = Try(x + 1, y) + 1;

  if (y < (int) t.size() && t[y] != c[x + y])
    option4 = Try(x, y + 1) + 1;

  return dp[x][y] = min({option1, option2, option3, option4});
}

void solve(int test_case) {
  cin >> s >> t >> c;
  memset (dp, -1, sizeof dp);
  cout << Try(0, 0) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}

// Last Update:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.19 10:23:57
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

string s, t, c;
int n, m;
vector <vector <int>> dp;

int Pang(int x, int y) {
  if (x == n && y == m)
    return 0;
  if (~dp[x][y]) return dp[x][y];

  int ops1 = 1e9;
  if (x < n && s[x] == c[x + y])
    ops1 = Pang(x + 1, y);

  int ops2 = 1e9;
  if (y < m && t[y] == c[x + y])
    ops2 = Pang(x, y + 1);

  int ops3 = 1e9;
  if (y < m && t[y] != c[x + y])
    ops3 = Pang(x, y + 1) + 1;

  int ops4 = 1e9;
  if (x < n && s[x] != c[x + y])
    ops4 = Pang(x + 1, y) + 1;
  
  return dp[x][y] = min({ops1, ops2, ops3, ops4});
}

void solve(int test_case) {
  cin >> s >> t >> c;
  n = (int) s.size();
  m = (int) t.size();

  dp.assign(n + 1, vector <int> (m + 1, -1));
  cout << Pang(0, 0) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}