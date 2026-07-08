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

// Yêu cầu:
// cho một mảng thời gian lựa chọn đi ngủ
// tại thời gian i có thể lựa chọn đi ngủ sớm 1h
// tức là ngủ tại thời điểm a[i] - 1. Nhiệm vụ của bạn
// là hãy lựa chọn giờ đi ngủ một cách tối ưu sao
// cho khoảng thời gian đó thuộc vào khoảng l -> r

// dp[x][y]: số lần ngủ tốt với việc
// lựa chọn x mốc thời gian đi ngủ, với số lần
// đi ngủ sớm là y.

// nếu tại x không đi ngủ sớm thì
// dp[x][y] = max(dp[x][y], dp[x - 1][y] + valid((cur_times - y + h) % h));
// ngược lại nếu x đi ngủ sớm
// dp[x][y] = max(dp[x][y], dp[x - 1][y - 1] + valid((cur_times - y + h) % h));

void solve(int test_case) {
  int n, h, l, r;
  cin >> n >> h >> l >> r;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  vector <vector <int>> dp(n + 1, vector <int> (n + 1, INT_MIN));
  dp[0][0] = 0;
  int sum = 0;

  auto in = [&] (const int x) -> bool {
    return x >= l && x <= r;
  };

  for (int i = 0; i < n; ++i) {
    sum += a[i];
    for (int j = 0; j <= i; ++j) {
      // doi voi moi a[j] thi co the chon ngu som 1h
      // -> neu chon tu 1 -> j thi co j di ngu som va a[i] khong di ngu som
      dp[i + 1][j] = max(dp[i + 1][j], dp[i][j] + in((sum - j) % h));

      // neu chon them a[i] di ngu som
      if (j < n) dp[i + 1][j + 1] = max(dp[i + 1][j + 1], dp[i][j] + in((sum - j - 1) % h));
    }
  }

  cout << *max_element(dp[n].begin(), dp[n].end()) << "\n";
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

void solve(int test_case) {
  int n, h, l, r;
  cin >> n >> h >> l >> r;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  int cur_times = 0;
  vector <vector <int>> dp(n + 1, vector <int> (n + 1, INT_MIN));

  auto valid = [&] (const int &x) -> bool {
    return x >= l && x <= r;
  };

  dp[0][0] = 0;
  for (int i = 1; i <= n; ++i) {
    cur_times += a[i];
    // di ngu som j lan
    for (int j = 0; j <= i; ++j) {
      // không ngủ sớm
      if(dp[i-1][j] != INT_MIN)
        dp[i][j] = max(dp[i][j], dp[i-1][j] + valid((cur_times - j + h) % h));
      // ngủ sớm
      if(j > 0 && dp[i-1][j-1] != INT_MIN)
        dp[i][j] = max(dp[i][j], dp[i-1][j-1] + valid((cur_times - j + h) % h));
    }
  }

  cout << *max_element(dp[n].begin(), dp[n].end()) << '\n';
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

// Solution 03: Last Update Version Standard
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

void solve(int test_case) {
  int n, h, l, r;
  cin >> n >> h >> l >> r;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  int cur_times = 0;
  vector <vector <int>> dp(n + 1, vector <int> (n + 1, 0));
  
  auto valid = [&] (const int &x) -> bool {
    return x >= l && x <= r;
  };

  for (int i = 1; i <= n; ++i) {
    cur_times += a[i];
    for (int j = 0; j <= i; ++j) {
      // neu khong di ngu som
      dp[i][j] = max(dp[i][j], dp[i - 1][j] + valid((cur_times - j + h) % h));

      // neu di ngu som
      if (j - 1 >= 0) {
        dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + valid((cur_times - j + h) % h));
      }
    }
  }

  cout << *max_element(dp[n].begin(), dp[n].end()) << '\n';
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

int n, h, l, r;
vector <int> a;
vector <vector <int>> dp;

bool is_good(const int &x) {
  return x >= l && x <= r;
}

void solve(int test_case) {
  cin >> n >> h >> l >> r;
  a.assign(n + 1, {});
  dp.assign(n + 1, vector <int> (n + 1, 0));

  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  int cur_times = 0;
  for (int i = 1; i <= n; ++i) {
    cur_times += a[i];
    for (int j = 0; j <= i; ++j) {
      dp[i][j] = max(dp[i - 1][j], dp[i - 1][j] + (int) is_good((cur_times - j + h) % h));
      if (j - 1 >= 0)
        dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + is_good((cur_times - j + h) % h));
    }
  }

  cout << *max_element(dp[n].begin(), dp[n].end()) << '\n';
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

// Solution Recusive + Memozation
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

int n, h, l, r;
vector <int> a;
vector <vector <int>> dp;

bool is_good(const int &x) {
  return x >= l && x <= r;
}

int Pang(int i, int time) {
  if (i > n) return 0;
  if (~dp[i][time]) return dp[i][time];

  int new_time1 = (time + a[i] + h) % h;
  int new_time2 = (time + a[i] - 1 + h) % h;

  int ops1 = Pang(i + 1, new_time1) + (int) is_good(new_time1);
  int ops2 = Pang(i + 1, new_time2) + (int) is_good(new_time2);

  return dp[i][time] = max(ops1, ops2);
}

void solve(int test_case) {
  cin >> n >> h >> l >> r;
  a.assign(n + 1, {});
  dp.assign(n + 1, vector <int> (h + 1, -1));

  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  cout << Pang(1, 0) << "\n";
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