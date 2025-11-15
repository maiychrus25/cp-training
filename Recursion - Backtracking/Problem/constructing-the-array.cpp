/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.28 21:34:59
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

int x, n;

vector <int> build;
priority_queue <pair <int, pair <int, int>>> pq;

void solve(int cur) {
  if (pq.empty()) return;

  pair <int, pair <int, int>> top = pq.top();
  pq.pop();

  int l = -top.second.first;
  int r = top.second.second;
  if (l > r) return;

  int target = (l + r) >> 1;
  build[target] = cur;

  pq.push({target - l, {-l, target - 1}});
  pq.push({r - target, {-target - 1, r}});

  solve(cur + 1);  
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;

  while (t--) {
    cin >> n;
    build.clear();
    build.resize(n, 0);

    pq.push({n, {0, n - 1}});
    solve(1);

    for (auto &x : build) cout << x << " ";
    cout << "\n";
  }

  return 0;
}