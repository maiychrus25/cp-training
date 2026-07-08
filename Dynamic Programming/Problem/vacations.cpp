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
// bài toán cho một mảng các số từ [0, 1, 2, 3, 4]
// với mỗi số ứng với một công việc sau:
// 1. là ngày hôm đó sẽ có contest.
// 0. là ngày hôm đó sẽ không có contest hay gym.
// 2. là ngày hôm đó sẽ có gym.
// 3. là ngày hôm đó sẽ vừa có gym và vừa có contest
// biết rằng đối với một công việc thì không thể thực hiện
// trong hai nguyên liên tiếp
// Ví dụ: ngày a[i - 1] đã thực hiện công việc là contest thì
// ngày hôm nay không được thực hiện lại công việc dó.
// nếu ngày hôm nay mà chỉ có công việc đó được thực hiện
// thì ngày hôm nay sẽ là ngày được nghỉ.

// Nhiệm vụ của bạn là tìm ra số ngày ít nhất mà người chơi có thể nghỉ.
// Tức là hãy làm việc một cách tối ưu sao cho số ngày được nghỉ là ít nhất.

// Để giải quyết bài này thì cần lưu ý trường hợp là
// làm công việc hai ngày liên tiếp.

// Sử dụng dp[i][s] tức là tới công việc thứ i và s là
// mã công việc đã thực hiện ở bước trước.

// dp[i][s] số ngày được nghỉ ít nhất tới i, với công việc s.
// đối với trường hợp là 3 tức là có thể thực hiện cả hai công việc thì
// cần thực hiện thử giống như đệ quy là ta có thể thử xem liệu có thể thực hiện được bước đi như nào.

vector <int> type;
int dp[105][5];
int n, contest = 1, gym = 2, rest = 0;

int Try(int i, int state) {
  if (i == n) return 0;

  // neu nhu tai cong viec thu i voi trang thai ma cong viec la s
  // da duoc thuc hien roi thi khong can phai thuc hien lai
  if (~dp[i][state]) return dp[i][state];

  // thuc hien viec la lam contest hoac tap gym
  
  int ans = 1e9, res = 1e9;
  if ((type[i] == 2 || type[i] == 3) && state != gym)
    ans = Try(i + 1, gym);

  if ((type[i] == 1 || type[i] == 3) && state != contest)
    res = Try(i + 1, contest);

  // Truong hop con lai neu hom nay la ngay nghi
  int ret = Try(i + 1, rest) + 1;
  return dp[i][state] = min({ret, ans, res});
}

void solve(int test_case) {
  cin >> n;
  type.resize(n, {});
  memset (dp, -1, sizeof dp);

  for (int i = 0; i < n; ++i) {
    cin >> type[i];
  }

  cout << Try(0, 0) << "\n";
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

const int N = 1e2 + 5;
vector <int> type;
int dp[N][5];
int n;

int contest = 1, gym = 2, rest = 0;

int Pang(int i, int state) {
  if (i == n) return 0;
  if (~dp[i][state]) return dp[i][state];

  int ops1 = 1e9, ops2 = 1e9;
  if ((type[i] == 1 || type[i] == 3) && state != contest)
    ops1 = Pang(i + 1, contest);

  if ((type[i] == 2 || type[i] == 3) && state != gym)
    ops2 = Pang(i + 1, gym);

  int ret = Pang(i + 1, rest) + 1;
  return dp[i][state] = min({ops1, ops2, ret});
}

void solve(int test_case) {
  cin >> n;
  type.assign(n, {});
  
  memset (dp, -1, sizeof dp);
  for (int i = 0; i < n; ++i) {
    cin >> type[i];
  }

  cout << Pang(0, 0) << "\n";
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