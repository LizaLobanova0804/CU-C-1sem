#pragma once

#include <cstddef>
#include <utility>

template <typename T, std::size_t N>
struct Array {
 public:
  T data[N];

  T& operator[](std::size_t index) {
    return data[index];
  }

  const T& operator[](std::size_t index) const {
    return data[index];
  }

  T& Front() {
    return data[0];
  }

  const T& Front() const {
    return data[0];
  }

  T& Back() {
    return data[N - 1];
  }

  const T& Back() const {
    return data[N - 1];
  }

  T* Data() {
    return data;
  }

  const T* Data() const {
    return data;
  }

  std::size_t Size() const {
    return N;
  }

  bool Empty() const {
    return N == 0;
  }

  void Fill(const T& value) {
    for (std::size_t i = 0; i < N; ++i) {
      data[i] = value;
    }
  }

  void Swap(Array<T, N>& other) {
    for (std::size_t i = 0; i < N; ++i) {
      std::swap(data[i], other.data[i]);
    }
  }
};

template <typename T>
std::size_t GetSize(const T&) {
  return 0;
}

template <typename T, std::size_t N>
std::size_t GetSize(const T (&)[N]) {
  return N;
}

template <typename T>
std::size_t GetRank(const T&) {
  return 0;
}

template <typename T, std::size_t N>
std::size_t GetRank(const T (&array)[N]) {
  return 1 + GetRank(array[0]);
}

template <typename T>
std::size_t GetNumElements(const T&) {
  return 0;
}

template <typename T, std::size_t N>
std::size_t GetNumElements(const T (&array)[N]) {
  return N * GetNumElements(array[0]);
}
