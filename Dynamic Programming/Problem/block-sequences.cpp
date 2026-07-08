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
// cho một dãy n số nguyên
// Định nghĩa của một dãy là đẹp nếu:
// a[i] = 3 thì nối sau nó là 3 phần từ
// tiếp a[i + 3] = 2 thì nối sau nó là 2 phần tử cứ như vậy đến cuối mảng.

// Nhiệm vụ của bạn là hãy tím số lượng thao cần để xoá một số chữ số trong mảng sao
// cho mảng của bạn là mảng đẹp.

// Solution:
// Đầu tiên hãy định nghĩa dp[i] là số lượng thao tác cần thiết để tạo đoạn từ i -> n
// là mảng đẹp. ở đó có hai thao tác có thể giúp đạt được điều này:

// 1. xoá phần tử ở vị trí thứ và đoạn từ i + 1 là đẹp, khi đó dp[i] = dp[i + 1] + 1.
// 2. Tạo đoạn từ i + a[i] + 1 tới n là đép -> dp[i] = dp[i + a[i] + 1]

// Ví dụ:
// n = 6
// A = [3, 4, 1, 6, 7, 7]
// xét dp[1]:
// có a[1] = 3 -> số lượng phần tử đằng sau là: n - i = 5
// như vậy cần thực hiện thao tác để đạt được mảng đẹp.
// Nếu xoá A[i] -> A[i + 1] = 4 -> n - (i + 1) = 4.
// vậy A[i + 1] = n - (i + 1) -> dp[i] = dp[i + 1] + 1.
// Nếu như thực hiện đoạn i + a[i] + 1 = 1 + 3 + 1 -> là đoạn đẹp
// <=> A[5] = 7 > n - 5 không thoả mãn.

// như vậy đối với phần tử dp[i] = dp[i + 1] || dp[i + A[i] + 1]

void solve(int test_case) {
  int n;
  cin >> n;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <int> dp(n + 5, 0);
  for (int i = n; i >= 1; --i) {
    dp[i] = dp[i + 1];
    int end = i + a[i];
    if (end <= n) dp[i] = max(dp[i], (a[i] + 1) + dp[end + 1]);
  }
  cout << n - dp[1] << '\n';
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

const int N = 2e5 + 5;
const int INF = 0x3f3f3f3f;
int dp[N], n;
vector <int> a;

int fight(int i) {
  if (i > n) return INF;
  if (i == n) return 0;
  if (dp[i] != INF) return dp[i];

  int res = fight(i + 1) + 1;
  int ans = fight(i + a[i] + 1);

  return dp[i] = min({dp[i], ans, res});
}

void solve(int test_case) {
  cin >> n;
  a.resize(n, {});
  memset (dp, 0x3f, sizeof dp);

  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  cout << fight(0) << '\n';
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

int n;
vector <int> a;
vector <int> dp;

int Pang(int i) {
  if (i == n + 1) return 0;
  if (i > n + 1) return 1e9;
  if (~dp[i]) return dp[i];

  int ops1 = Pang(i + 1) + 1;
  int ops2 = Pang(i + a[i] + 1);

  return dp[i] = min({ops1, ops2});
}

void solve(int test_case) {
  cin >> n;
  a.assign(n + 1, {});
  dp.assign(n + 1, -1);

  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  cout << Pang(1) << "\n";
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