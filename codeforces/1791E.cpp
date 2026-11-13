#include <algorithm>
#include <cmath>
#include <iostream>
#include <utility>
#include <vector>
#include <queue>
#include <stack>
#include <map>
#include <unordered_map>

using namespace std;

typedef long long ll;
void solve() {
	// cout << "EEEEEEEEEEEEEEEEEEEEEEEEe\n" ;
	ll n;
	cin >> n;
	vector<ll> a(n);
	ll sum = 0;
	ll neg = 0;
	ll minim = 0;
	for(ll i = 0; i<n; i++){
		cin >> a[i];
		if (a[i] < 0){
			neg++;
			a[i] = -a[i];
		}
		if (i == 0 || a[i] < minim){
			minim = a[i];
		}
		sum += a[i];
	}
	if ((neg & 1) == 1){
		sum -= 2* minim;
	}
	cout << sum << endl;


}

int main() {
  ll t;
  cin >> t;
  for (ll i = 0; i < t; i++) {
    solve();
  }
}

