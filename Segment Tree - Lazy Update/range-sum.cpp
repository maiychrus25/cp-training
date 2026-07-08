/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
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
 
#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])
 
const int N = 1e6 + 5;
const int M = 1e5 + 5;
const long long INF = 2e18;

void solve(int test_case) {
  int n;
  cin >> n;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  vector <int> num;
  vector <pair <pair <int, int>, int>> queries;

  int q;
  cin >> q;
  int pos = 0;
  for (int i = 1; i <= q; ++i) {
    int t;
    cin >> t;
    
    if (t == 1) {
      int l, r;
      cin >> l >> r;
      queries.push_back({{l, r}, pos});
    } else {
      int x;
      cin >> x;
      num.push_back(x);
      ++pos;
    }
  }

  // tinh toan vi tri thuc te cua cac phan tu sau khi push
  // dua vao do de tinh toan chi so cua truy van

  vector <pair <int, int>> ask;
  for (auto [lr, idx] : queries) {
    auto [l, r] = lr;
    int x = pos - idx + l - 1;
    int y = x + r - l;
    ask.push_back({x, y});
  }

  reverse(num.begin(), num.end());
  for (int i = 0; i < n; ++i) {
    num.push_back(a[i]);
  }

  vector <long long> prefix(num.size() + 2, 0);
  
  prefix[0] = num[0];
  for (int i = 1; i < (int) num.size(); ++i) {
    prefix[i] = prefix[i - 1] + num[i];
  }

  for (auto &[l, r] : ask) {
    if (l == 0) cout << prefix[r] << "\n";
    else cout << prefix[r] - prefix[l - 1] << "\n";
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int t = 1;
  // cin >> t;
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}

// Solution 02:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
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
 
#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])
 
const int N = 1e6 + 5;
const int M = 1e5 + 5;
const long long INF = 2e18;

struct Node {
  long long val;

  Node() {
    val = 0;
  }

  Node(long long x) {
    val = x;
  }

  void change(int x) {
    val = x;
  }

  static Node merge(Node &L, Node &R) {
    Node ans = Node();
    ans.val = L.val + R.val;
    return ans;
  }
};

struct SegmentTree {
  int n;
  vector <Node> nodes;

  SegmentTree(int sz) {
    n = 1;
    while (n < sz) n *= 2;
    nodes.assign(n * 2, Node());
  }

  void update(int u, int l, int r, int pos, int val) {
    if (l == r) {
      nodes[u].change(val);
      return;
    }

    int m = (l + r) >> 1;
    if (pos <= m) update(2 * u, l, m, pos, val);
    else update(2 * u + 1, m + 1, r, pos, val);
    nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
  }

  void update(int pos, int val) {
    update(1, 0, n - 1, pos, val);
  }

  Node query(int u, int lx, int rx, int l, int r) {
    if (l > r) return Node();
    if (lx > r || rx < l) return Node();
    if (lx >= l && rx <= r) return nodes[u];

    int m = (lx + rx) >> 1;
    Node L = query(2 * u, lx, m, l, r);
    Node R = query(2 * u + 1, m + 1, rx, l, r);
    return Node::merge(L, R);
  }

  Node query(int l, int r) {
    return query(1, 0, n - 1, l, r);
  }
};

void solve(int test_case) {
  int n;
  cin >> n;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int q;
  cin >> q;

  SegmentTree seg(n + q);
  for (int i = 0; i < n; ++i) {
    seg.update(i + q, a[i]);
  }

  int pos = q;
  for (int i = 1; i <= q; ++i) {
    int t;
    cin >> t;

    if (t == 1) {
      int l, r;
      cin >> l >> r;
      cout << seg.query(l + pos - 1, r + pos - 1).val << '\n';
    } else {
      int val;
      cin >> val;
      seg.update(--pos, val);
    }
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int t = 1;
  // cin >> t;
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}