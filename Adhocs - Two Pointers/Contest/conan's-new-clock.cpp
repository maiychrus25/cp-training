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

string convert(string s) {
  if (s == "13") return "01";
  if (s == "14") return "02";
  if (s == "15") return "03";
  if (s == "16") return "04";
  if (s == "17") return "05";
  if (s == "18") return "06";
  if (s == "19") return "07";
  if (s == "20") return "08";
  if (s == "21") return "09";
  if (s == "22") return "10";
  if (s == "23") return "11";
  if (s == "00") return "12";
  return s;
}

void solve() {
  string s;
  cin >> s;
  
  string time = "";
  string hours = convert(s.substr(0, 2));
  
  if (stoi(s.substr(0, 2)) < 12) time = "AM";
  else time = "PM";

  cout << hours << s.substr(2) << " " << time << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}