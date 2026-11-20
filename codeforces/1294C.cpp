#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

// tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag,
// tree_order_statistics_node_update> c;
//
void solve() {
  int n;
  cin >> n;
  int ind = 0;
  int ans[3];
  for (int i = 2; i * i <= n && ind < 2; i++) {
    if (n % i != 0) {
      continue;
    }
    while (n % i == 0 && ind < 2) {
      ans[ind] = i;
      n /= i;
      ind++;
      if (ind == 2) {
        if (n == 1) {
          cout << "NO\n";
          return;
        }
        ans[ind] = n;
        ind++;
      }
    }
  }
	if (ind < 2){
		cout << "NO\n";
		return;
	}
	cout << "YES\n";
	for(int i = 0; i<3; i++){
		cout << ans[i] << " ";
	}
	cout << endl;
}

int main() {
  int t;
  cin >> t;
  for (int i = 0; i < t; i++) {
    solve();
  }
}
