/**
 * author: Kevin Townsend
**/

#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int tt;
  cin >> tt;
  for (int t = 0; t < tt; t++) {
    int l, a, b;
    cin >> l >> a >> b;
    set<int> as, bs;
    int a_curr = 0;
    while(as.count(a_curr) != 1) {
      as.insert(a_curr);
      a_curr = (a_curr + a) % l;
    }
    int b_curr = 0;
    while(bs.count(b_curr) != 1) {
      bs.insert(b_curr);
      b_curr = (b_curr + b) % l;
    }
    int ans = 0;
    for(int i = 0; i < l; i++) {
      if(bs.count(i) && as.count(i))
        ans++;
    }
    cout << ans << "\n";
  }
}
