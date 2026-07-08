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
  int val;

  Node() {
    val = 0;
  }

  Node(int _val) {
    val = _val;
  }

  static Node merge(Node &L, Node &R) {
    Node ans = Node();
    ans.val = max(L.val, R.val);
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
      return void(nodes[u] = Node(val));
    }

    int m = (l + r) >> 1;
    if (pos <= m) update(2 * u, l, m, pos, val);
    else update(2 * u + 1, m + 1, r, pos, val);
    nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
  }

  void update(int pos, int val) {
    update(1, 0, n - 1, pos, val);
  }

  int query(int u, int l, int r, int pos, int num) {
    if (nodes[u].val < num || r < pos) return -1;
    if (l == r) return l;

    int m = (l + r) >> 1;
    int ops1 = -1;

    if (nodes[2 * u].val >= num && pos <= m)
      ops1 = query(2 * u, l, m, pos, num);
    if (ops1 == -1) ops1 = query(2 * u + 1, m + 1, r, pos, num);

    return ops1;
  }

  int query(int pos, int num) {
    return query(1, 0, n - 1, pos, num);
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
  seg.build(a);

  for (int i = 1; i <= q; ++i) {
    int t;
    cin >> t;

    if (t == 1) {
      int pos, val;
      cin >> pos >> val;
      seg.update(pos, val);
    } else {
      int pos, num;
      cin >> num >> pos;
      cout << seg.query(pos, num) << "\n";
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