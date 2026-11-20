#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

// tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> c;
//
void solve() {
	int n;
	cin >> n;
	vector<int> a(n);
	for(int i = 0; i<n; i++){
		cin >> a[i];
	}
	int best = 0;
	for(int i = 0; i<n; i++){
		int cost = i;
		for(int j = i + 1; j<n; j++){
			if (a[j] > a[i]){
				cost++;
			}
		}
		if (i == 0 || cost < best){
			best = cost;
		}
	}
	cout << best << endl;

}

int main() {
  int t;
  cin >> t;
  for (int i = 0; i < t; i++) {
    solve();
  }
}

