/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.09 20:15:32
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

const int N = 1e6 + 5;
int vis[N];

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  // de thuc hien chuyen doi so n thanh so m
  // neu nhu so n > m -> n -= 1;
  // neu nhu so n < m:
  // neu nhu n & 1 != m & 1 -> n -= 1
  // neu nhu n & 1 == m & 1 -> n *= 2
  queue <pair <int, int>> q;
  q.push({n, 0});

  // if (n == 1 && m > 1) {
  //   if (m == 3) cout << 3 << "\n";
  //   else if (m & 1) {
  //     cout << m / 2 + 1 << "\n";
  //   } else cout << m / 2 << "\n";
  //   return;
  // }

  while (!q.empty()) {
    auto &[num, steps] = q.front(); q.pop();
    if (num == m) {
      cout << steps << "\n";
      return;
    }

    if (!vis[num - 1] && num > 1) {
      q.push({num - 1, steps + 1});
      vis[num - 1] = 1;
    }

    if (num * 2 < 1e6 && !vis[num * 2]) {
      q.push({num * 2, steps + 1});
      vis[num * 2] = 1;
    }
  }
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