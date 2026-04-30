#include <iostream>
#include <vector>

void Backtrack(int row, int n, int& count, std::vector<bool>& cols, std::vector<bool>& diag1,
               std::vector<bool>& diag2) {
  if (row == n) {
    count++;
    return;
  }

  for (int col = 0; col < n; ++col) {
    if (!cols[col] && !diag1[row - col + n - 1] && !diag2[row + col]) {
      cols[col] = diag1[row - col + n - 1] = diag2[row + col] = true;
      Backtrack(row + 1, n, count, cols, diag1, diag2);
      cols[col] = diag1[row - col + n - 1] = diag2[row + col] = false;
    }
  }
}

int main() {
  int n = 0;
  std::cin >> n;
  int count = 0;
  std::vector<bool> cols(n, false);
  std::vector<bool> diag1(2 * n - 1, false);
  std::vector<bool> diag2(2 * n - 1, false);

  Backtrack(0, n, count, cols, diag1, diag2);

  std::cout << count;
}