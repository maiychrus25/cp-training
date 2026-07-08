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

// NOTE: point stone 0 doestn't exist.

void solve(int test_case) {
  string s, t;
  cin >> s >> t;

  int n = s.size();
  int m = t.size();

  s = "@" + s;
  t = "#" + t;

  vector <vector <int>> dp(n + 1, vector <int> (m + 1, 0));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      if (s[i] == t[j]) {
        dp[i][j] = dp[i - 1][j - 1] + 1;
      } else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
    }
  }

  string ans = "";
  int x = n, y = m;

  while (x >= 1 && y >= 1) {
    if (s[x] == t[y]) {
      ans += s[x];
      --x; --y;
    } else if (dp[x - 1][y] > dp[x][y - 1]) --x;
    else --y;
  }

  reverse(ans.begin(), ans.end());
  cout << ans << "\n";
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

// Solution 2:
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

// NOTE: point stone 0 doestn't exist.
string s, t;
const int N = 3e3 + 5;
int dp[N][N];
string res;

int LCS(int x = 1, int y = 1) {
  if (x >= (int) s.size() || y >= (int) t.size()) return 0;

  if (~dp[x][y]) return dp[x][y];

  if (s[x] == t[y])
    return dp[x][y] = LCS(x + 1, y + 1) + 1;

  int ans = LCS(x + 1, y);
  int ret = LCS(x, y + 1);
  return dp[x][y] = max(ans, ret);
}

void built_ans(int x = 1, int y = 1) {
  if (x >= (int) s.size() || y >= (int) t.size()) return;

  if (s[x] == t[y]) {
    res.push_back(s[x]);
    return built_ans(x + 1, y + 1);
  }

  int ans = LCS(x + 1, y);
  int ret = LCS(x, y + 1);

  if (ans > ret) built_ans(x + 1, y);
  else built_ans(x, y + 1);
}

void solve(int test_case) {
  cin >> s >> t;
  s = "#" + s;
  t = "@" + t;

  memset (dp, -1, sizeof dp);
  built_ans();

  cout << res << "\n";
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

const int N = 3e3 + 5;
string s, t;
int dp[N][N], n, m;

// Khi gap s[x] != t[y]
// can su dung Pang(x, y) de quyet dinh huong di nao co loi hon

int Pang(int x, int y) {
  if (x == n || y == m) return 0;
  if (~dp[x][y]) return dp[x][y];

  int option1 = 0, option2 = 0, option3 = 0;
  if (s[x] == t[y])
    option1 = Pang(x + 1, y + 1) + 1;
  else {
    option2 = Pang(x + 1, y);
    option3 = Pang(x, y + 1);
  }

  return dp[x][y] = max({option1, option2, option3});
}

string res;
void get_answer(int x, int y) {
  if (x >= n || y >= m) return;
  if (s[x] == t[y]) {
    res.push_back(s[x]);
    return get_answer(x + 1, y + 1);
  }

  int option1 = Pang(x + 1, y);
  int option2 = Pang(x, y + 1);

  (option1 > option2 ? get_answer(x + 1, y) : get_answer(x, y + 1));
}

void solve(int test_case) {
  cin >> s >> t;
  n = (int) s.size();
  m = (int) t.size();

  memset (dp, -1, sizeof dp);
  get_answer(0, 0);
  cout << res << "\n";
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