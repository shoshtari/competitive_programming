#include <algorithm>
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

// tree<pair<ll, ll>, null_type, less<pair<ll, ll>>, rb_tree_tag, tree_order_statistics_node_update> c;
//
typedef long long ll;

int main() {
	ll n, d;
	cin >> n >> d;
	vector<pair<ll, ll>> friends;

	for(ll i = 0; i<n; i++){
		ll m, f;
		cin >> m >> f;
		friends.push_back({m, f});
	}
	sort(friends.begin(), friends.end());
	// cout << "########################\n";
	// for(auto u: friends){
	// 	cout << u.first << " " << u.second <<endl;
	// }
	// cout << "########################\n";
	ll l = 0, r = 0;
	ll ans = friends[0].second;
	ll tot = friends[0].second;

	while(r < n - 1){

		while(r < n - 1 && friends[r + 1].first - d < friends[l].first){
			r++;
			tot += friends[r].second;
		}
		// cout << "B " << l << " " << r << endl;
		if (tot > ans){
			ans = tot;
		}
		tot -= friends[l].second;
		l++;

	}

	cout << ans <<endl;
}

