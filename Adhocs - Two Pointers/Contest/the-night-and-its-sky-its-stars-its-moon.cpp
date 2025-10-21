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
  int n, x, y;
  cin >> n >> x >> y;

  map <pair <int, int>, int> mp;
  using T = pair <double, pair <int, int>>;
  priority_queue <T, vector <T>, greater <T>> q;
  
  for (int i = 1; i <= n; ++i) {
    int type, nx, ny;
    cin >> type;
    
    if (type == 1) {
      cin >> nx >> ny;
      if (mp[{nx, ny}] == 1) continue;
      mp[{nx, ny}]++;
      double distance = sqrt(1.0 * (x - nx) * (x - nx) + 1.0 * (y - ny) * (y - ny));
      q.push({distance, {nx, ny}});
    } else {
      pair <double, pair <int, int>> ans = q.top(); q.pop();
      nx = ans.second.first;
      ny = ans.second.second;
      mp[{nx, ny}] = 0;
      cout << nx << " " << ny << "\n"; 
    }
  }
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

// Solution 2:
double calc(int x1 , int x2 , int y1 , int y2){
    return sqrt(pow((x1 - x2) , 2) + pow((y1 - y2) , 2));
}

void solve() {
  int q , x , y;
  cin >> q >> x >> y;

  multiset < pair< double , pair <int,int> >> ms;
  map <pair<int,int> , int> vis;

  while(q--){
    int op; cin >> op;
    if(op == 1){
      int a , b; cin >> a >> b;
      if(vis[{a , b}]) continue;
      vis[{a , b}] = 1;
      double distance = calc(a , x ,b ,y);
      ms.insert( {distance , {a , b} } );
    }
    else{
      auto ans = *ms.begin();
      cout << ans.second.first << " " << ans.second.second << '\n';
      vis[{ans.second.first , ans.second.second}] = 0;
      ms.erase(ms.begin());
    }
  }
}