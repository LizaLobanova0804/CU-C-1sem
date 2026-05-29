#pragma once

#define LITERALS_IMPLEMENTED

template <int T, int L, int M>
struct Quantity {
    double value;

    explicit Quantity(double v = 0.0) : value(v) {}

    Quantity& operator+=(Quantity rhs) {
        value += rhs.value;
        return *this;
    }

    Quantity& operator-=(Quantity rhs) {
        value -= rhs.value;
        return *this;
    }
};

template <int T, int L, int M>
Quantity<T, L, M> operator+(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return Quantity<T, L, M>{lhs.value + rhs.value};
}

template <int T, int L, int M>
Quantity<T, L, M> operator-(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return Quantity<T, L, M>{lhs.value - rhs.value};
}

template <int T, int L, int M>
