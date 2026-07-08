/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.27 22:02:17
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

void solve(int test_case) {
  int n, k;
  while (cin >> n >> k) {
    vector <long long> cost(n);
    for (int i = 0; i < n; ++i) {
      cin >> cost[i];
    }

    vector <vector <int>> floor_of_elev(n);
    vector <vector <int>> elev_of_floor(100);

    string line;
    getline(cin, line);

    for (int i = 0; i < n; ++i) {
      getline(cin, line);
      stringstream ss(line);

      int f;
      while (ss >> f) {
        floor_of_elev[i].push_back(f);
        elev_of_floor[f].push_back(i);
      }
    }

    vector <vector <long long>> dist(n, vector <long long> (100, 1e18));
    priority_queue <pair <long long, pair <int, int>>, vector <pair <long long, pair <int, int>>>, greater <pair <long long, pair <int, int>>>> pq;

    for (int i = 0; i < n; ++i) {
      if (find(floor_of_elev[i].begin(), floor_of_elev[i].end(), 0) != floor_of_elev[i].end()) {
        dist[i][0] = 0;
        pq.push({0, {i, 0}});
      }
    }

    while (!pq.empty()) {
      long long time = pq.top().first;
      int cur_elevator = pq.top().second.first;
      int cur_floor = pq.top().second.second;
      pq.pop();

      if (time > dist[cur_elevator][cur_floor]) continue;

      // di chuyen den cac tang bang thang may hien tai
      for (int next_floor : floor_of_elev[cur_elevator]) {
        if (next_floor == cur_floor) continue;
        long long new_time = time + abs(next_floor - cur_floor) * cost[cur_elevator];

        if (new_time < dist[cur_elevator][next_floor]) {
          dist[cur_elevator][next_floor] = new_time;
          pq.push({new_time, {cur_elevator, next_floor}});
        }
      }

      // thuc hien viec thay doi thang may
      for (int next_elevator : elev_of_floor[cur_floor]) {
        if (next_elevator == cur_elevator) continue;
        if (time + 60 < dist[next_elevator][cur_floor]) {
          dist[next_elevator][cur_floor] = time + 60;
          pq.push({dist[next_elevator][cur_floor], {next_elevator, cur_floor}});
        }
      }
    }

    long long ans = 1e18;
    for (int i = 0; i < n; ++i) {
      ans = min(ans, dist[i][k]);
    }

    if (ans == 1e18)
      cout << "IMPOSSIBLE" << "\n";
    else cout << ans << "\n";
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int test = 1;
  // cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}