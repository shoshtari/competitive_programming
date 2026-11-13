#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

int gcd(int a, int b) {
  if (b == 0) {
    return a;
  }
  return gcd(b, a % b);
}
int taj(int n) {
  int ans = 0;
  for (int i = 2; i * i<= n; i++) {
    while (n % i == 0) {
      n /= i;
      ans++;
    }
    if (n == 1) {
      return ans;
    }
  }
  if (n != 1) {
    ans++;
  }
  return ans;
}

void solve() {
  int a, b, k;
  scanf("%d %d %d", &a, &b, &k);
  if (a > b) {
    int tmp = a;
    a = b;
    b = tmp;
  }
  int d = gcd(a, b);
  int minim;
  if (b == a) {
    minim = 0;
  } else if (a == d) {
    minim = 1;
  } else {
    minim = 2;
  }

  int maxim;
  maxim = taj(a) + taj(b);
  if (k == 1 && a == b) {
    printf("NO\n");
    return;
  }
  if (minim <= k && k <= maxim) {
    printf("YES\n");
    return;
  }
  printf("NO\n");
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  scanf("%d", &t);
  for (int i = 0; i < t; i++) {
    solve();
  }
  return 0;
}
