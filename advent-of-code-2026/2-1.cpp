#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(NULL);

  string s;
  cin >> s;

  char c[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
  int pos[26] = {0};
  for (int i = 0; i < 6; i++)
    pos[c[i] - 'a'] = i;

  int ans = 0, n = s.length(), cur = 0;
  for (int i = 0; i < n; i++) {
    int diff = pos[s[i] - 'a'] - cur;
    if (diff <= 0)
      diff += 6;
    ans += diff;
    cur = pos[s[i] - 'a'];
  }

  cout << ans << endl;
  return 0;
}
