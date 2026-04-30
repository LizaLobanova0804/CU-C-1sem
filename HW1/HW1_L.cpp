#include <iostream>
#include <vector>
#include <algorithm>

int main() {
  int n = 0;
  std::cin >> n;

  std::vector<std::vector<int>> matrix(n, std::vector<int>(n));
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      std::cin >> matrix[i][j];
    }
  }

  if (n == 1) {
    if (matrix[0][0] == 0) {
      std::cout << 1;
    } else {
      std::cout << -1;
    }
    return 0;
  }

  for (int i = 0; i < n; ++i) {
    if (matrix[i][i] != 0) {
      std::cout << -1;
      return 0;
    }
    for (int j = 0; j < n; ++j) {
      if (matrix[i][j] != matrix[j][i]) {
        std::cout << -1;
        return 0;
      }
    }
  }

  std::vector<int> a(n);
  for (int i = 0; i < n; ++i) {
    int min_val = 1e9;
    for (int j = 0; j < n; ++j) {
      if (i != j) {
        min_val = std::min(min_val, matrix[i][j]);
      }
    }
    a[i] = min_val;
  }

  for (int i = 0; i < n; ++i) {
    if (a[i] <= 0) {
      std::cout << -1;
      return 0;
    }
  }

  for (int i = 0; i < n; ++i) {
    for (int j = i + 1; j < n; ++j) {
      if (std::max(a[i], a[j]) != matrix[i][j]) {
        std::cout << -1;
        return 0;
      }
    }
  }

  for (int i = 0; i < n; ++i) {
    std::cout << a[i] << (i == n - 1 ? "" : " ");
  }

  return 0;
}