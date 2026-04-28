#pragma once

#include <utility>

template <class T>
void KthElement(T begin, T kth, T end) {
  T left_bound = begin;
  T right_bound = end;

  while (left_bound < right_bound - 1) {
    auto pivot = *(left_bound + (right_bound - 1 - left_bound) / 2);

    T i = left_bound;
    T j = right_bound - 1;

    while (true) {
      while (*i < pivot) {
        ++i;
      }
      while (pivot < *j) {
        --j;
      }
      if (!(i < j)) {
        break;
      }
      std::swap(*i, *j);
      ++i;
      --j;
    }

    if (kth <= j) {
      right_bound = j + 1;
    } else {
      left_bound = j + 1;
    }
  }
}