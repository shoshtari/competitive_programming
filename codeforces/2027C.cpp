#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <queue>

using namespace std;
using namespace __gnu_pbds;

// tree<pair<ll, ll>, null_type, less<pair<ll, ll>>, rb_tree_tag, tree_order_statistics_node_update> c;
//
typedef long long ll;
void solve() {
	ll n;
	cin >> n;
	vector<ll> a(n);
	priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> fringe;
	for(ll i = 0; i<n; i++){
		cin >> a[i];
		ll neededN = a[i] + i;
		if (neededN >= n){
			fringe.push({neededN, i});
		}
	}
	ll best = n;
	set<ll> feasible;
	feasible.insert(n);
	while (!fringe.empty()){
		auto cur = fringe.top();
		fringe.pop();
		if (feasible.find(cur.first) == feasible.end()){
			continue;
		}
		ll newVal = cur.first + cur.second;
		feasible.insert(newVal);
		if (newVal > best){
			best = newVal;
		}
	}
	cout << best << endl;

}

int main() {
  ll t;
  cin >> t;
  for (ll i = 0; i < t; i++) {
    solve();
  }
}

