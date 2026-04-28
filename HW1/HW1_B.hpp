#pragma once

template <class T, class U>
bool BinarySearch(const T* begin, const T* end, const U& value) {
  const T* left = begin;
  const T* right = end;

  while (left < right) {
    const T* mid = left + (right - left) / 2;
    if (*mid < value) {
      left = mid + 1;
    } else {
      right = mid;
    }
  }

  return left != end && !(value < *left) && !(*left < value);
}

template <class T, class U>
const T* LowerBound(const T* begin, const T* end, const U& value) {
  const T* left = begin;
  const T* right = end;

  while (left < right) {
    const T* mid = left + (right - left) / 2;
    if (*mid < value) {
      left = mid + 1;
    } else {
      right = mid;
    }
  }

  return left;
}

template <class T, class U>
const T* UpperBound(const T* begin, const T* end, const U& value) {
  const T* left = begin;
  const T* right = end;

  while (left < right) {
    const T* mid = left + (right - left) / 2;
    if (!(value < *mid)) {
      left = mid + 1;
    } else {
      right = mid;
    }
  }

  return left;
}