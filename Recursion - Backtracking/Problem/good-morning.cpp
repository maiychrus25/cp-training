/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.28 21:34:59
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")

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

map <char, pair <int, int>> positions = {
  {'1', {0, 0}}, {'2', {0, 1}}, {'3', {0, 2}},
  {'4', {1, 0}}, {'5', {1, 1}}, {'6', {1, 2}},
  {'7', {2, 0}}, {'8', {2, 1}}, {'9', {2, 2}},
  {'0', {3, 1}}
};

bool can_enter(int num) {
  string s = to_string(num);
  for (int i = 0; i + 1 < s.size(); ++i) {
    auto &[r1, c1] = positions[s[i]];
    auto &[r2, c2] = positions[s[i + 1]];
    if (r2 < r1 || c2 < c1) return false;
  }
  return true;
}

int find_closest(int k, int d = 0) {
  if (d > 300) return -1;
  int left = k - d;
  int right = k + d;

  if (left >=0 && can_enter(left)) return left;
  if (can_enter(right)) return right;
  return find_closest(k, d + 1);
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
    cout << find_closest(n) << "\n";
  }

  return 0;
}