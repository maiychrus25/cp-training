/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.27 17:02:15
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

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, k;
  cin >> n >> k;

  vector <int> w(n);
  vector <int> v(n);

  for (int i = 0; i < n; ++i) {
    cin >> w[i] >> v[i];
  }

  int ans = 0;
  for (int msk = 0; msk < (1 << n); ++msk) {
    int can_get_value = 0, current_weight = 0;
    for (int i = 0; i < n; ++i) {
      if (msk & (1 << i) && current_weight + w[i] <= k) {
        can_get_value += v[i];
        current_weight += w[i];
      }
    }
    if (current_weight <= k) ans = max(ans, can_get_value);
  }

  cout << ans << "\n";

  return 0;
}

// Solution 2: Backtrack + Memorization
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.27 17:02:15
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

int n, k;
vector <int> w, v;
map <pair <int, int>, int> memo;

int Try(int i, int cur_weight) {
  if (i == n) return 0;
  if (memo.count({i, cur_weight})) return memo[{i, cur_weight}];

  int res = Try(i + 1, cur_weight);
  if (cur_weight + w[i] <= k) {
    res = max(res, v[i] + Try(i + 1, cur_weight + w[i]));
  }
  return memo[{i, cur_weight}] = res;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> k;
  w.resize(n);
  v.resize(n);
  for (int i = 0; i < n; ++i)
    cin >> w[i] >> v[i];

  cout << Try(0, 0) << "\n";

  return 0;
}

// Solution 03: Mid-In-The-Middle
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.27 17:02:15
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

#define int long long

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, K;
  cin >> n >> K;
  vector<int> w(n), v(n);
  for (int i = 0; i < n; ++i) cin >> w[i] >> v[i];

  int n1 = n / 2, n2 = n - n1;
  vector<pair<int,int>> left, right;

  // sinh tất cả subset nửa 1
  for (int mask = 0; mask < (1 << n1); ++mask) {
    ll tw = 0, tv = 0;
    for (int i = 0; i < n1; ++i)
      if (mask & (1 << i)) tw += w[i], tv += v[i];
    if (tw <= K) left.push_back({tw, tv});
  }

  // sinh tất cả subset nửa 2
  for (int mask = 0; mask < (1 << n2); ++mask) {
    ll tw = 0, tv = 0;
    for (int i = 0; i < n2; ++i)
      if (mask & (1 << i)) tw += w[n1 + i], tv += v[n1 + i];
    if (tw <= K) right.push_back({tw, tv});
  }

  // sort + loại bỏ dominated pairs trong right
  sort(right.begin(), right.end());
  vector<pair<ll,ll>> best;
  ll maxv = 0;
  for (auto [wgt, val] : right) {
    maxv = max(maxv, val);
    best.push_back({wgt, maxv});
  }

  // với mỗi subset nửa 1 → tìm phần tốt nhất ở nửa 2
  ll ans = 0;
  for (auto [wgt, val] : left) {
    ll remain = K - wgt;
    int idx = upper_bound(best.begin(), best.end(), make_pair(remain, LLONG_MAX)) - best.begin() - 1;
    if (idx >= 0) ans = max(ans, val + best[idx].second);
  }

  cout << ans << "\n";

  return 0;
}