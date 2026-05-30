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

    Quantity& operator*=(double scalar) {
        value *= scalar;
        return *this;
    }

    Quantity& operator/=(double scalar) {
        value /= scalar;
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

template <int T1, int L1, int M1, int T2, int L2, int M2>
Quantity<T1 + T2, L1 + L2, M1 + M2> operator*(Quantity<T1, L1, M1> lhs, Quantity<T2, L2, M2> rhs) {
    return Quantity<T1 + T2, L1 + L2, M1 + M2>{lhs.value * rhs.value};
}

template <int T1, int L1, int M1, int T2, int L2, int M2>
Quantity<T1 - T2, L1 - L2, M1 - M2> operator/(Quantity<T1, L1, M1> lhs, Quantity<T2, L2, M2> rhs) {
    return Quantity<T1 - T2, L1 - L2, M1 - M2>{lhs.value / rhs.value};
}

template <int T, int L, int M>
Quantity<T, L, M> operator*(Quantity<T, L, M> q, double scalar) {
    return Quantity<T, L, M>{q.value * scalar};
}

template <int T, int L, int M>
Quantity<T, L, M> operator*(double scalar, Quantity<T, L, M> q) {
    return q * scalar;
}

template <int T, int L, int M>
Quantity<T, L, M> operator/(Quantity<T, L, M> q, double scalar) {
    return Quantity<T, L, M>{q.value / scalar};
}

template <int T, int L, int M>
Quantity<-T, -L, -M> operator/(double scalar, Quantity<T, L, M> q) {
    return Quantity<-T, -L, -M>{scalar / q.value};
}

template <int T, int L, int M>
bool operator==(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return lhs.value == rhs.value;
}

template <int T, int L, int M>
bool operator!=(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return lhs.value != rhs.value;
}

template <int T, int L, int M>
bool operator<(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return lhs.value < rhs.value;
}

template <int T, int L, int M>
bool operator>(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return lhs.value > rhs.value;
}

template <int T, int L, int M>
bool operator<=(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return lhs.value <= rhs.value;
}

template <int T, int L, int M>
bool operator>=(Quantity<T, L, M> lhs, Quantity<T, L, M> rhs) {
    return lhs.value >= rhs.value;
}

using Time = Quantity<1, 0, 0>;
using Length = Quantity<0, 1, 0>;
using Mass = Quantity<0, 0, 1>;
using Speed = Quantity<-1, 1, 0>;
using Acceleration = Quantity<-2, 1, 0>;
using Force = Quantity<-2, 1, 1>;
using Energy = Quantity<-2, 2, 1>;

Length operator"" _m(long double v) {
    return Length{
        static_cast<double>(v)
    };
}

Length operator"" _m(unsigned long long v) {
    return Length{
        static_cast<double>(v)
    };
}

Time operator"" _s(long double v) {
    return Time{
        static_cast<double> (v)
    };
}

Time operator"" _s(unsigned long long v) {
    return Time{
        static_cast<double> (v)
    };
}

Mass operator"" _kg(long double v) {
    return Mass{
        static_cast<double> (v)
    };
}

Mass operator"" _kg(unsigned long long v) {
    return Mass{
        static_cast<double> (v)
    };
}

Speed operator"" _mps(long double v) {
    return Speed{
        static_cast<double> (v)
    };
}

Speed operator"" _mps(unsigned long long v) {
    return Speed{
        static_cast<double> (v)
    };
}

Acceleration operator"" _mps2(long double v) {
    return Acceleration{
        static_cast<double> (v)
    };
}

Acceleration operator"" _mps2(unsigned long long v) {
    return Acceleration{
        static_cast<double> (v)
    };
}

Force operator"" _N(long double v) {
    return Force{
        static_cast<double> (v)
    };
}

Force operator"" _N(unsigned long long v) {
    return Force{
        static_cast<double> (v)
    };
}

Energy operator"" _J(long double v) {
    return Energy{
        static_cast<double> (v)
    };
}

Energy operator"" _J(unsigned long long v) {
    return Energy{
        static_cast<double> (v)
    };
}

