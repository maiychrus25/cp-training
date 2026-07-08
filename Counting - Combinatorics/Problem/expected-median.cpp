/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.12.02 17:27:13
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

const int N = 2e5 + 5;
const int MOD = 1e9 + 7;

int fac[N], inv[N];

int bPow(int a, int b) {
  int ans = 1;
  while (b) {
    if (b & 1) ans = (1LL * ans * a) % MOD;
    a = (1LL * a * a) % MOD;
    b >>= 1;
  }
  return ans;
}

void prepare() {
  fac[0] = 1;
  for (int i = 1; i < N; ++i) {
    fac[i] = (1LL * fac[i - 1] * i) % MOD;
  }

  inv[N - 1] = bPow(fac[N - 1], MOD - 2) % MOD;
  for (int i = N - 2; i >= 0; --i) {
    inv[i] = (1LL * inv[i + 1] * (i + 1)) % MOD;
  }
}

int nCk(int n, int k) {
  if (n < k) return 0;
  return ((1LL * fac[n] * inv[k]) % MOD) * inv[n - k] % MOD;
}

void solve(int test_case) {
  int n, k;
  cin >> n >> k;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  sort (a.begin(), a.end());
  int cnt_0 = count(a.begin(), a.end(), 0);
  int cnt_1 = n - cnt_0;

  int ans = 0;
  int start = (k + 1) / 2;

  for (int i = start; i <= k; ++i) {
    if (i > cnt_1) break;
    int res = (1LL * nCk(cnt_1, i) % MOD * nCk(cnt_0, k - i) % MOD) % MOD;
    ans = (1LL * ans + res) % MOD;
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
  prepare();

  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}