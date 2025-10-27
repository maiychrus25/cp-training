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

const int MOD = 1e9 + 7;

const int N = 10;
int n, k;
int a[N];
vector <string> ans;

void Try(int i, int s, string str) {
  if (i == n) {
    if (s % k == 0) {
      ans.push_back(str);
    }
    return;
  }

  for (int j = 1; j <= a[i]; ++j) {
    str += string(1, (j + '0'));
    Try(i + 1, s + j, str);
    str.pop_back();
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> k;
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  Try(0, 0, "");
  for (string res : ans) {
    for (char c : res) cout << c << " ";
    cout << "\n";
  }

  return 0;
}