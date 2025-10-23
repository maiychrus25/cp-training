/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.21 19:16:09
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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
  int n, k, w;
  cin >> n >> k >> w;

  int m;
  cin >> m;

  vector <int> shots(m);
  for (int i = 0; i < m; ++i) {
    cin >> shots[i];
  }

  multiset <int> blocked;
  blocked.insert(0);
  blocked.insert(n + 1);

  auto get_ships_on_segment = [&] (const int &length) -> int {
    // tim so luong tau co the dat trong do dai length
    // int need_width = k * (w + 1) - 1; --> k = need_width / (w + 1) - 1
    // <-> k = (need_width + 1) / (w + 1) // - 1 for last ship
    int num_ships = (length + 1) / (w + 1);
    return num_ships;
  };

  int total_ships = get_ships_on_segment(n);

  for (int i = 0; i < m; ++i) {
    int pos_shot = shots[i];
    auto it = blocked.lower_bound(pos_shot);
    int right = *it;
    --it;
    int left = *it;

    // tru di luong tau trong doan left -> right duoc tinh o buoc truoc
    total_ships -= get_ships_on_segment(right - left - 1);

    // tinh lai so luong tau dat duoc trong doan moi
    total_ships += get_ships_on_segment(pos_shot - left - 1);
    total_ships += get_ships_on_segment(right - pos_shot - 1);

    blocked.insert(pos_shot); // cam dat tau
    if (total_ships < k) {
      cout << i + 1 << "\n";
      return;
    }
  }
  cout << -1 << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}

// Solution 2
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.21 19:16:09
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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
  int n, k, a, m;
  cin >> n >> k >> a >> m;

  vector <int> shots(m);
  for (int i = 0; i < m; ++i) {
    cin >> shots[i];
  }

  auto can_do = [&] (const int &x) -> bool {
    vector <bool> shot_positions(n + 1, false);
    for (int i = 0; i < x; ++i) {
      shot_positions[shots[i]] = true;
    }

    int num_ships = 0, empty_cells = 0;
    for (int i = 1; i <= n; ++i) {
      if (!shot_positions[i]) {
        ++empty_cells;
      } else {
        empty_cells = 0;
      }

      if (empty_cells == a) {
        ++num_ships;
        ++i;
        empty_cells = 0;
      }
    }
    return num_ships < k;
  };

  int l = 1, r = m, ans = -1;
  while (l <= r) {
    int mid = (l + r) >> 1;
    if (can_do(mid)) {
      ans = mid;
      r = mid - 1;
    } else l = mid + 1;
  }

  cout << ans << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}