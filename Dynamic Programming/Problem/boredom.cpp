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

int n;
vector <int> a;
const int N = 1e5 + 5;
long long dp[N];

// Yêu cầu:
// hãy tính tổng tối đa có thể đạt được đối với yêu cầu sau:
// đối với giá trị a[i] nếu lấy a[i] -> được tổng là a[i] * freq[a[i]]
// và các giá trị là a[i] - 1 và a[i] + 1 thì sẽ bị loại
// ngược lại là không lấy nhiệm vụ là lấy được tổi tối đa có thể đạt được.

// Giải pháp:
// Có thể thấy đối với a[i] có lựa chọn:
// lấy hoặc không lấy:
// nếu lấy thì a[i] - 1 và a[i] + 1 sẽ không được chọn
// khi đó tổng của a[i] sẽ chỉ có thể cộng với tổng của các giá trị
// tại các bước dp[i - 2] + dp[i - 3] + ... + dp[i - k].
// -> công thức: nếu lấy: dp[x] = max(dp[x - 1], dp[x - 2] + (a[i] * freq[a[i]]))
// -> công thức: không lấy: dp[x] = dp[x - 1]

void solve(int test_case) {
  cin >> n;
  set <int> se;
  map <int, int> freq;
  memset (dp, 0, sizeof dp);

  for (int i = 0; i < n; ++i) {
    int x;
    cin >> x;
    se.insert(x);
    freq[x]++;
  }

  int limit = *max_element(se.begin(), se.end());
  dp[1] = freq[1];
  for (int x = 2; x <= limit; ++x) {
    dp[x] = max(dp[x - 1], dp[x - 2] + (1LL * x * freq[x]));
  }

  cout << dp[limit] << "\n";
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

// Solution 02:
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

int n;
vector <int> a;

// Yêu cầu:
// hãy tính tổng tối đa có thể đạt được đối với yêu cầu sau:
// đối với giá trị a[i] nếu lấy a[i] -> được tổng là a[i] * freq[a[i]]
// và các giá trị là a[i] - 1 và a[i] + 1 thì sẽ bị loại
// ngược lại là không lấy nhiệm vụ là lấy được tổi tối đa có thể đạt được.

// Giải pháp:
// Có thể thấy đối với a[i] có lựa chọn:
// lấy hoặc không lấy:
// nếu lấy thì a[i] - 1 và a[i] + 1 sẽ không được chọn
// khi đó tổng của a[i] sẽ chỉ có thể cộng với tổng của các giá trị
// tại các bước dp[i - 2] + dp[i - 3] + ... + dp[i - k].
// -> công thức: nếu lấy: dp[x] = max(dp[x - 1], dp[x - 2] + (a[i] * freq[a[i]]))
// -> công thức: không lấy: dp[x] = dp[x - 1]

vector <long long> dp;
map <int, int> freq;

long long Pang(int x) {
  if (x <= 1) return freq[x];
  if (~dp[x]) return dp[x];

  long long ops1 = Pang(x - 1);
  long long ops2 = Pang(x - 2) + (1LL * x * freq[x]);
  
  return dp[x] = max(ops1, ops2);
}

void solve(int test_case) {
  cin >> n;
  set <int> se;

  for (int i = 0; i < n; ++i) {
    int x;
    cin >> x;
    se.insert(x);
    freq[x]++;
  }

  int limit = *max_element(se.begin(), se.end());
  dp.assign(limit + 1, -1);
  cout << Pang(limit) << "\n";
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