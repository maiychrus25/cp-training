/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.25 08:40:30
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

// Công thức đếm ước: p1^e1, p2^e2, ...,pk^ek
// Đếm ước: (e1 + 1) * (e2 + 1) ... (ek + 1)
// Số cặp (a, b) có lcm = N: (2 * ei + 1)
// LCM Cảdinality: (2 * ei + 1) / 2 + 1

void solve(int n) {
  int N = n;
  map <int, int> freq;
  for (int i = 2; i * i <= n; ++i) {
    while (n % i == 0) {
      freq[i]++;
      n /= i;
    }
  }
  if (n > 1) freq[n]++;

  long long ans = 1;
  for (auto &[u, v] : freq) {
    ans = ans * (2 * v + 1);
  }

  if (N == 0) return;
  cout << N << " " << ans / 2 + 1 << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;

  while (cin >> t) {
    solve(t);
  }

  return 0;
}