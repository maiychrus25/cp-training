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

int solve(string &s, int l, int r, char c) {
  if (l == r - 1) return s[l] == c ? 0 : 1;

  int m = (l + r) >> 1;
  int left_bad = 0, right_bad = 0;

  for (int i = l; i < m; ++i) {
    if (s[i] != c) ++left_bad;
  }

  for (int i = m; i < r; ++i) {
    if (s[i] != c) ++right_bad;
  }

  int answer_one = left_bad + solve(s, m, r, c + 1);
  int answer_two = right_bad + solve(s, l, m, c + 1);

  return min(answer_one, answer_two);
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
    int n;
    cin >> n;
    string s;
    cin >> s;
    cout << solve(s, 0, n, 'a') << '\n';
  }

  return 0;
}