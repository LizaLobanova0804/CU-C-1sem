#include <iostream>
#include <string>

int main() {
  int k = 0;
  std::cin >> k;
  std::string s;
  std::cin >> s;

  int64_t ans = 0;
  int64_t streak = 0;

  for (size_t i = 0; i + k < s.length(); ++i) {
    if (s[i] == s[i + k]) {
      streak++;
      ans += streak;
    } else {
      streak = 0;
    }
  }

  std::cout << ans;
  return 0;
}