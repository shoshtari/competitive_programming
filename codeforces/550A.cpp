#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

// tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> c;
//
void solve() {
	string s ;
	cin >> s;
	int x = 0;
	for(int i = 0; i<s.length() - 1; i++){


		if (x == 0 && s[i] == 'A' && s[i + 1] == 'B'){
			x++;
			i += 1;
		} else if (x == 1 && s[i] == 'B' && s[i + 1] == 'A'){
			x++;
			i += 1;
			break ;
		}
	}
	if  (x == 2){
		cout << "YES\n";
		return;
	}

	x = 0;
	for(int i = 0; i<s.length() - 1; i++){

		if (x == 0 && s[i] == 'B' && s[i + 1] == 'A'){
			x++;
			i += 1;
		} else if (x == 1 && s[i] == 'A' && s[i + 1] == 'B'){
			x++;
			i += 1;
			break ;
		}
	}
	if  (x == 2){
		cout << "YES\n";
		return;
	}
	cout << "NO\n";



}

int main() {
  int t;
	t  = 1;
  for (int i = 0; i < t; i++) {
    solve();
  }
}

