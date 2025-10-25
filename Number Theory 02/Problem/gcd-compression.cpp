/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.23 11:37:39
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

void solve() {
  int n;
  cin >> n;
  
  vector <int> odds;
  vector <int> evens;

  int num = 0, num2 = 0;
  for (int i = 0; i < 2 * n; ++i) {
    int x;
    cin >> x;
    if (num2 == 0) num = i + 1;
    num2 = i + 1;
    if (x & 1) odds.push_back(i + 1);
    else evens.push_back(i + 1);
  }

  if (n == 2) {
    cout << num2 << " " << num << "\n";
    return;
  }

  int cnt = 0;
  for (int i = 1; i < (int) evens.size(); i += 2) {
    if (cnt >= n - 1) break;
    ++cnt;
    cout << evens[i] << " " << evens[i - 1] << "\n";
  }

  for (int i = 1; i < (int) odds.size(); i += 2) {
    if (cnt >= n - 1) break;
    ++cnt;
    cout << odds[i] << " " << odds[i - 1] << "\n";
  }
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
    solve();
  }

  return 0;
}