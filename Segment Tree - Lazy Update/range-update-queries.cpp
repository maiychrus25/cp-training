/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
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
 
const int N = 1e6 + 5;
const int M = 1e5 + 5;
const long long INF = 2e18;
 
struct Node {
  long long val;
  
  Node() {
    val = 0;
  }
 
  Node(long long _val) {
    val = _val;
  }
 
  void change(int _val) {
    val += _val;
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
 
  void build(vector <int> &a, int u, int l, int r) {
    if (l == r) {
      if (l < (int) a.size())
        nodes[u] = Node(a[l]);
      return;
    }
 
    int m = (l + r) >> 1;
    build(a, 2 * u, l, m);
    build(a, 2 * u + 1, m + 1, r);
    nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
  }
 
  void build(vector <int> &a) {
    build(a, 1, 0, n - 1);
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
 
  Node query(int pos) {
    return query(1, 0, n - 1, 0, pos);
  }
};
 
void solve(int test_case) {
  int n, q;
  cin >> n >> q;
 
  vector <long long> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }
 
  SegmentTree seg(n);
  for (int i = 1; i <= q; ++i) {
    int t;
    cin >> t;
 
    if (t == 1) {
      int l, r, val;
      cin >> l >> r >> val;
      seg.update(l - 1, val);
      if (r < n) seg.update(r, -val);
    } else {
      int pos;
      cin >> pos;
      cout << seg.query(pos - 1).val + a[pos - 1] << "\n";
    }
  }
}
 
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  // #ifndef MAIY 
  // freopen("feast.in", "r", stdin); 
  // freopen("feast.out", "w", stdout);
  // #endif
 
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
 
const int N = 1e6 + 5;
const int M = 1e5 + 5;
const long long INF = 2e18;
 
struct Node {
  long long val;
  
  Node() {
    val = 0;
  }
 
  Node(long long _val) {
    val = _val;
  }
 
  void change(int _val) {
    val += _val;
  }
 
  static Node merge(Node L, Node R) {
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
 
  void build(vector <int> &a, int u, int l, int r) {
    if (l == r) {
      if (l < (int) a.size())
        nodes[u] = Node(a[l]);
      return;
    }
 
    int m = (l + r) >> 1;
    build(a, 2 * u, l, m);
    build(a, 2 * u + 1, m + 1, r);
  }
 
  void build(vector <int> &a) {
    build(a, 1, 0, n - 1);
  }
 
  void update(int u, int lx, int rx, int l, int r, int val) {
    if (l > r) return;
    if (lx > r || rx < l) return;
    if (lx >= l && rx <= r) {
      nodes[u].change(val);
      return;
    }
 
    int m = (lx + rx) >> 1;
    update(2 * u, lx, m, l, r, val);
    update(2 * u + 1, m + 1, rx, l, r, val);
  }
 
  void update(int l, int r, int val) {
    update(1, 0, n - 1, l, r, val);
  }
 
  Node query(int u, int l, int r, int pos) {
    if (l == r) return nodes[u];
    
    int m = (l + r) >> 1;
 
    if (pos <= m) {
      Node ans = query(2 * u, l, m, pos);
      ans.val += nodes[u].val;
      return ans;
    } else {
      Node ans = query(2 * u + 1, m + 1, r, pos);
      ans.val += nodes[u].val;
      return ans;  
    }
  }
 
  Node query(int pos) {
    return query(1, 0, n - 1, pos);
  }
};
 
void solve(int test_case) {
  int n, q;
  cin >> n >> q;
 
  vector <long long> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }
 
  SegmentTree seg(n);
  for (int i = 1; i <= q; ++i) {
    int t;
    cin >> t;
 
    if (t == 1) {
      int l, r, val;
      cin >> l >> r >> val;
      seg.update(l - 1, r - 1, val);
    } else {
      int pos;
      cin >> pos;
      cout << seg.query(pos - 1).val + a[pos - 1] << "\n";
    }
  }
}
 
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  // #ifndef MAIY 
  // freopen("feast.in", "r", stdin); 
  // freopen("feast.out", "w", stdout);
  // #endif
 
  int t = 1;
  // cin >> t;
 
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}

// Last Update:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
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
 
const int N = 1e6 + 5;
const int M = 1e5 + 5;
const long long INF = 2e18;
 
struct Node {
  long long val;

  Node() {
    val = 0;
  }

  void change(long long _val) {
    val += _val;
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
      return void(nodes[u].change(val));
    }

    int m = (l + r) >> 1;
    if (pos <= m) {
      update(2 * u, l, m, pos, val);
    } else {
      update(2 * u + 1, m + 1, r, pos, val);
    }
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
  int n, q;
  cin >> n >> q;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  SegmentTree seg(n);
  for (int i = 1; i <= q; ++i) {
    int t;
    cin >> t;

    if (t == 1) {
      int l, r, val;
      cin >> l >> r >> val;

      seg.update(l - 1, val);
      if (r < n) seg.update(r, -val);
    } else {
      int pos;
      cin >> pos;
      cout << seg.query(0, pos - 1).val + a[pos - 1] << "\n";
    }
  }
}
 
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  // #ifndef MAIY 
  // freopen("feast.in", "r", stdin); 
  // freopen("feast.out", "w", stdout);
  // #endif
 
  int t = 1;
  // cin >> t;
 
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}