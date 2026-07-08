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
  long long prf, suf, sum, best;

  Node() {
    sum = prf = suf = best = -1e15;
  }

  void change(long long x) {
    prf = suf = sum = x;
    best = max(0LL, x);
  }

  static Node merge(Node &left, Node &right) {
    Node ans = Node();
    ans.sum = left.sum + right.sum;
    ans.prf = max(left.prf, left.sum + right.prf);
    ans.suf = max(right.suf, left.suf + right.sum);
    ans.best = max({left.best, right.best, left.suf + right.prf});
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
        nodes[u].change(a[l]);
      else nodes[u] = Node();
    } else {
      int m = (l + r) >> 1;
      build(a, 2 * u, l, m);
      build(a, 2 * u + 1, m + 1, r);
      nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
    }
  }

  void build(vector <int> &a) {
    build(a, 1, 0, n - 1);
  }

  void update(int u, int l, int r, int pos, int val) {
    if (l == r) {
      nodes[u].change(val);
    } else {
      int m = (l + r) >> 1;
      if (pos <= m) {
        update(2 * u, l, m, pos, val);
      } else {
        update(2 * u + 1, m + 1, r, pos, val);
      }
      nodes[u] = Node::merge(nodes[2 * u], nodes[2 * u + 1]);
    }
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
  seg.build(a);

  cout << seg.query(0, n - 1).best << "\n";
  for (int i = 1; i <= q; ++i) {
    int pos, val;
    cin >> pos >> val;

    seg.update(pos, val);
    cout << seg.query(0, n - 1).best << "\n";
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