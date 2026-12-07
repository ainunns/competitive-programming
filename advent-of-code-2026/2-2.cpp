#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(0);
  cin.tie(NULL);

  string s;
  cin >> s;

  int cnt[26] = {0};
  char c[6] = {'r', 'v', 'b', 'g', 'y', 'o'},
       ori[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
  int pos[26] = {0};
  for (int i = 0; i < 6; i++)
    pos[ori[i] - 'a'] = i;

  int n = s.length(), cur = -1, ans = 0;
  for (int i = 0; i < n; i++)
    cnt[s[i] - 'a']++;

  for (int i = 0; i < 6; i++) {
    if (cnt[c[i] - 'a'] == 0)
      continue;
    if (cur == -1)
      ans += (6 - i) + 6 * (cnt[c[i] - 'a'] - 1);
    else {
      int diff = pos[c[i] - 'a'] - cur;
      if (diff <= 0)
        diff += 6;
      ans += diff + 6 * (cnt[c[i] - 'a'] - 1);
    }
    cur = pos[c[i] - 'a'];
  }

  cout << ans << endl;
  return 0;
}
