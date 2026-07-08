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
  int cnt;

  Node() {
    cnt = 0;
  }

  Node (int _cnt) {
    cnt = _cnt;
  }

  void change(int _cnt) {
    cnt = _cnt;
  }

  static Node merge(Node &L, Node &R) {
    Node ans = Node();
    ans.cnt = L.cnt + R.cnt;
    return ans;
  }
};

struct SegmentTree {
  int n;
  vector <Node> nodes;

  SegmentTree(int sz) {
    n = 1;
    while (n < sz) n <<= 1;
    nodes.assign(n << 1, Node());
  }

  void build(vector <int> &a, int u, int l, int r) {
    if (l == r) {
      if (l < (int) a.size())
        nodes[u].change(a[l]);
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

  void update(vector <int> &a, int u, int l, int r, int pos) {
    if (l == r) {
      if (l < (int) a.size()) 
        nodes[u].change(a[l]);
      return;
    }

    int m = (l + r) >> 1;
    if (pos <= m) {
      update(a, 2 * u, l, m, pos);
    } else {
      update(a, 2 * u + 1, m + 1, r, pos);
    }

    nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
  }

  void update(vector <int> &a, int pos) {
    update(a, 1, 0, n - 1, pos);
  }

  int query(int u, int lx, int rx, int kth) {
    if (lx == rx) return lx;
    int m = (lx + rx) >> 1;
    
    if (kth < nodes[2 * u].cnt) return query(2 * u, lx, m, kth);
    else return query(2 * u + 1, m + 1, rx, kth - nodes[2 * u].cnt);
  }

  int query(int kth) {
    return query(1, 0, n - 1, kth);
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
      int pos;
      cin >> pos;
      a[pos] ^= 1;
      seg.update(a, pos);
    } else {
      int kth;
      cin >> kth;
      cout << seg.query(kth) << '\n';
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