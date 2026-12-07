#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  map<int, int> mp;

  while (cin >> n) {
    mp[n]++;
  }

  vector<pair<int, int>> v;
  for (auto [x, y] : mp) {
    v.push_back({y, x});
  }
  sort(v.rbegin(), v.rend());

  long long ans = 1L;
  for (int i = 0; i < 3; i++) {
    ans *= v[i].second * 1L;
  }

  cout << ans << endl;
  return 0;
}
