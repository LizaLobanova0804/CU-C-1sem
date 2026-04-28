#pragma once

#include <utility>
#include <iterator>

template <class T>
void PushHeap(T begin, T end) {
  auto size = end - begin;

  if (size < 2) {
    return;
  }

  auto child = size - 1;
  while (0 < child) {
    auto parent = (child - 1) / 2;

    if (*(begin + parent) < *(begin + child)) {
      std::swap(*(begin + parent), *(begin + child));
      child = parent;
    } else {
      break;
    }
  }
}

template <class T>
void PopHeap(T begin, T end) {
  auto size = end - begin;

  if (size < 2) {
    return;
  }

  std::swap(*begin, *(end - 1));

  auto heap_size = size - 1;
  decltype(heap_size) parent = 0;

  while (true) {
    auto left_child = parent * 2 + 1;
    auto right_child = parent * 2 + 2;

    if (!(left_child < heap_size)) {
      break;
    }

    auto max_child = left_child;

    if (right_child < heap_size) {
      if (*(begin + left_child) < *(begin + right_child)) {
        max_child = right_child;
      }
    }

    if (*(begin + parent) < *(begin + max_child)) {
      std::swap(*(begin + parent), *(begin + max_child));
      parent = max_child;
    } else {
      break;
    }
  }
}
