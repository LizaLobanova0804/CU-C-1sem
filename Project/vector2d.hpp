#pragma once

#include <utility>
#include <type_traits>

template <typename T>
struct Vector2D {
  T x;
  T y;

  template <typename U, typename V>
  Vector2D(U u, V v) : x(u), y(v) {}

  Vector2D operator+() const {
    return {+x, +y};
  }

  Vector2D operator-() const {
    return {-x, -y};
  }

  Vector2D& operator+=(const Vector2D& v) {
    x += v.x;
    y += v.y;
    return *this;
  }

  Vector2D& operator-=(const Vector2D& v) {
    x -= v.x;
    y -= v.y;
    return *this;
  }

  template <typename S>
  Vector2D& operator*=(const S& scalar) {
    x *= scalar;
    y *= scalar;
    return *this;
  }

  template <typename S>
  Vector2D& operator/=(const S& scalar) {
    x /= scalar;
    y /= scalar;
    return *this;
  }
};

template <typename T>
Vector2D<T> operator+(const Vector2D<T>& lhs, const Vector2D<T>& rhs) {
  return Vector2D{lhs.x + rhs.x, lhs.y + rhs.y};
}

template <typename T>
Vector2D<T> operator-(const Vector2D<T>& lhs, const Vector2D<T>& rhs) {
  return Vector2D{lhs.x - rhs.x, lhs.y - rhs.y};
}

template <typename T, typename S>
auto operator*(const Vector2D<T>& v, const S& scalar) -> Vector2D<decltype(v.x * scalar)> {
  return {v.x * scalar, v.y * scalar};
}

template <typename T, typename S>
auto operator*(const S& scalar, const Vector2D<T>& v) -> Vector2D<decltype(scalar * v.x)> {
  return v * scalar;
}

template <typename T, typename S>
auto operator/(const Vector2D<T>& v, const S& scalar) -> Vector2D<decltype(v.x / scalar)> {
  return Vector2D{v.x / scalar, v.y / scalar};
}

template <typename T, typename U>
auto Dot(const Vector2D<T>& lhs, const Vector2D<U>& rhs) {
  return lhs.x * rhs.x + lhs.y * rhs.y;
}

template <typename T>
bool operator==(const Vector2D<T>& lhs, const Vector2D<T>& rhs) {
  return (lhs.x == rhs.x) && (lhs.y == rhs.y);
}

template <typename T>
bool operator!=(const Vector2D<T>& lhs, const Vector2D<T>& rhs) {
  return (lhs.x != rhs.x) || (lhs.y != rhs.y);
}
