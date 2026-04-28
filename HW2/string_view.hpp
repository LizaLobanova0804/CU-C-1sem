#pragma once

#include <stdexcept>
#include <cstring>
#include <algorithm>

class StringViewOutOfRange : public std::out_of_range {
 public:
  StringViewOutOfRange() : std::out_of_range("StringViewOutOfRange") {
  }
};

class StringView {
 private:
  const char* data_;
  std::size_t size_;

 public:
  StringView() : data_(nullptr), size_(0) {
  }
  StringView(const char* str) : data_(str), size_(std::strlen(str)) {  // NOLINT
  }
  StringView(const char* str, std::size_t size) : data_(str), size_(size) {
  }

  const char& operator[](std::size_t index) const {
    return data_[index];
  }

  const char& Front() const {
    return data_[0];
  }

  const char& Back() const {
    return data_[size_ - 1];
  }

  std::size_t Size() const {
    return size_;
  }

  std::size_t Length() const {
    return size_;
  }

  bool Empty() const {
    return size_ == 0;
  }

  const char* Data() const {
    return data_;
  }

  void Swap(StringView& sv) {
    std::swap(data_, sv.data_);
    std::swap(size_, sv.size_);
  }

  void RemovePrefix(std::size_t prefix_size) {
    data_ += prefix_size;
    size_ -= prefix_size;
  }

  void RemoveSuffix(std::size_t suffix_size) {
    size_ -= suffix_size;
  }

  StringView Substr(std::size_t pos, std::size_t count = -1) const {
    if (pos > size_) {
      throw StringViewOutOfRange();
    }

    std::size_t actual_size = std::min(count, size_ - pos);
    return {data_ + pos, actual_size};
  }
};

inline bool operator==(StringView first, StringView second) {
  if (first.Size() != second.Size()) {
    return false;
  }
  if (first.Size() == 0) {
    return true;
  }
  return std::memcmp(first.Data(), second.Data(), first.Size()) == 0;
}

inline bool operator!=(StringView first, StringView second) {
  return !(first == second);
}

inline bool operator<(StringView first, StringView second) {
  std::size_t min_size = std::min(first.Size(), second.Size());
  if (min_size > 0) {
    int cmp_result = std::memcmp(first.Data(), second.Data(), min_size);
    if (cmp_result != 0) {
      return cmp_result < 0;
    }
  }
  return first.Size() < second.Size();
}

inline bool operator>(StringView first, StringView second) {
  return second < first;
}

inline bool operator<=(StringView first, StringView second) {
  return !(second < first);
}

inline bool operator>=(StringView first, StringView second) {
  return !(first < second);
}
