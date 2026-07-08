/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.12.03 13:44:37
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

#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])
#define __dearrangment() (!n = (n - 1) * (!n - 1 + !n - 2) => 1 = 0, 2 = 1)

const int N = 1e6 + 5;
const int MOD = 100000007;

long long bPow(int a, int b) {
  long long ans = 1;
  while (b) {
    if (b & 1) ans = (1LL * ans * a) % MOD;
    a = (1LL * a * a) % MOD;
    b >>= 1;
  }
  return ans;
}

void solve(int test_case) {
  int n;
  cin >> n;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    long long x;
    cin >> x;
    x %= MOD;
    a[i] = x;
  }

  long long ans = 0;
  long long freq = bPow(2, n - 1);

  for (int i = 0; i < n; ++i) {
    long long cer = (1LL * a[i] * freq) % MOD;
    ans = (1LL * ans + cer) % MOD;
  }
  cout << ans << "\n";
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
    cout << "Case " << test_case << ": ";
    solve(test_case);
  }
 
  return 0;
}