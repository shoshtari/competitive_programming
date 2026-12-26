#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

// tree<pair<lld, lld>, null_type, less<pair<lld, lld>>, rb_tree_tag,
// tree_order_statistics_node_update> c;
//
typedef long long lld;
void foo(lld cur, vector<lld>& dp, map<lld, set<lld>>& child, vector<bool>& isin){
	if (dp[cur] != -1){
		return ;
	}
	lld ans = 0;
	if (isin[cur]){
		ans++;
	}

	for (auto u: child[cur]){
		foo(u, dp, child, isin);
		ans += dp[u];
	}
	dp[cur] = ans;

}
void solve() {
  lld n;
  cin >> n;
  vector<lld> a(n);
  for (lld i = 0; i < n; i++) {
    cin >> a[i];
  }
  vector<set<lld>> edges(n);
  for (lld i = 0; i < n - 1; i++) {
    lld u, v;
    cin >> u >> v;
    u--;
    v--;
    edges[u].insert(v);
    edges[v].insert(u);
  }
  queue<lld> fringe;
  map<lld, set<lld>> child;
  vector<lld> dp(n, -1);
  for (lld i = 0; i < n; i++) {
    if (edges[i].size() == 1) {
      lld v = *edges[i].begin();
      if (a[v] > a[i]) {
        fringe.push(i);
      }
    }
  }
  lld ans = 0;
  vector<bool> isin(n, false);
  while (!fringe.empty()) {
    ans++;
    lld u = fringe.front();
    isin[u] = true;
    fringe.pop();
    lld v = *edges[u].begin();
    edges[v].erase(u);
    child[u].insert(v);
    if (edges[v].size()==1){

      lld v2 = *edges[v].begin();
      if (a[v2] > a[v]) {
        fringe.push(v);
      }
    }
  }

  for (lld i = 0; i < n; i++) {
    foo(i, dp, child, isin);
    cout << n - ans + dp[i] << " ";
  }
  cout << endl;
}

int main() {
  lld t;
  cin >> t;
  for (lld i = 0; i < t; i++) {
    solve();
  }
}
