#include <iostream>
#include <string>
#include <vector>

auto main() -> int {
  int n = 0;
  int m = 0;
  if (!(std::cin >> n >> m)) {
    return 0;
  }

  std::vector<std::vector<int>> arr(n, std::vector<int>(m));
  for (int i = 0; i < n; ++i) {
    std::string s;
    std::cin >> s;
    for (int j = 0; j < m; ++j) {
      arr[i][j] = s[j] - '0';
    }
  }

  std::vector<int> row_is_full;
  std::vector<int> column_is_full;
  std::vector<bool> is_full_row(n, false);
  std::vector<bool> is_full_col(m, false);

  for (int i = 0; i < n; ++i) {
    bool row_flag = true;
    for (int j = 0; j < m; ++j) {
      if (arr[i][j] != 1) {
        row_flag = false;
        break;
      }
    }
    if (row_flag) {
      row_is_full.push_back(i);
      is_full_row[i] = true;
    }
  }

  for (int j = 0; j < m; ++j) {
    bool column_flag = true;
    for (int i = 0; i < n; ++i) {
      if (arr[i][j] != 1) {
        column_flag = false;
        break;
      }
    }
    if (column_flag) {
      column_is_full.push_back(j);
      is_full_col[j] = true;
    }
  }

  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < m; ++j) {
      if (arr[i][j] == 1 && !is_full_row[i] && !is_full_col[j]) {
        std::cout << "?\n";
        return 0;
      }
    }
  }

  int row_step = -1;
  if (row_is_full.size() >= 2) {
    row_step = row_is_full[1] - row_is_full[0];
    if (row_step <= 1) {
      std::cout << "?\n";
      return 0;
    }
    for (size_t i = 2; i < row_is_full.size(); ++i) {
      if (row_is_full[i] - row_is_full[i - 1] != row_step) {
        std::cout << "?\n";
        return 0;
      }
    }
    if (row_is_full.front() - row_step >= 0) {
      std::cout << "?\n";
      return 0;
    }
    if (row_is_full.back() + row_step < n) {
      std::cout << "?\n";
      return 0;
    }
  }

  int col_step = -1;
  if (column_is_full.size() >= 2) {
    col_step = column_is_full[1] - column_is_full[0];
    if (col_step <= 1) {
      std::cout << "?\n";
      return 0;
    }
    for (size_t i = 2; i < column_is_full.size(); ++i) {
      if (column_is_full[i] - column_is_full[i - 1] != col_step) {
        std::cout << "?\n";
        return 0;
      }
    }
    if (column_is_full.front() - col_step >= 0) {
      std::cout << "?\n";
      return 0;
    }
    if (column_is_full.back() + col_step < m) {
      std::cout << "?\n";
      return 0;
    }
  }

  bool has_r = !row_is_full.empty();
  bool has_c = !column_is_full.empty();

  if (!has_r && !has_c) {
    std::cout << "?\n";
    return 0;
  }

  if (has_r && has_c) {
    if (row_step != -1 && col_step != -1) {
      if (row_step != col_step) {
        std::cout << "?\n";
        return 0;
      }
    }
    int s = -1;
    if (row_step != -1) {
      s = row_step;
    } else if (col_step != -1) {
      s = col_step;
    }

    if (s != -1) {
      if (row_is_full.front() - s >= 0 || row_is_full.back() + s < n) {
        std::cout << "?\n";
        return 0;
      }
      if (column_is_full.front() - s >= 0 || column_is_full.back() + s < m) {
        std::cout << "?\n";
        return 0;
      }
    }
    std::cout << "Sq_uare\n";
    return 0;
  }

  if (has_r && !has_c) {
    if (row_step == -1) {
      std::cout << "?\n";
    } else {
      if (row_step <= m) {
        std::cout << "Line\n";
      } else {
        std::cout << "?\n";
      }
    }
    return 0;
  }

  if (!has_r && has_c) {
    if (col_step == -1) {
      std::cout << "?\n";
    } else {
      if (col_step <= n) {
        std::cout << "Vertical line\n";
      } else {
        std::cout << "?\n";
      }
    }
    return 0;
  }

  return 0;
}