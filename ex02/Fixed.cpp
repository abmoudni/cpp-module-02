#include "Fixed.hpp"

// Canonical
Fixed::Fixed() : _value(0) {}

Fixed::Fixed(const int n)
{
    _value = n << _fractionalBits;
}

Fixed::Fixed(const float f)
{
    _value = roundf(f * (1 << _fractionalBits));
}

Fixed::Fixed(const Fixed& other)
{
    *this = other;
}

Fixed& Fixed::operator=(const Fixed& other)
{
    if (this != &other)
        _value = other._value;
    return *this;
}

Fixed::~Fixed() {}

// Conversions
float Fixed::toFloat(void) const
{
    return (float)_value / (1 << _fractionalBits);
}

int Fixed::toInt(void) const
{
    return _value >> _fractionalBits;
}

// Raw
int Fixed::getRawBits(void) const { return _value; }
void Fixed::setRawBits(int const raw) { _value = raw; }

// Comparison
bool Fixed::operator>(const Fixed& o) const { return _value > o._value; }
bool Fixed::operator<(const Fixed& o) const { return _value < o._value; }
bool Fixed::operator>=(const Fixed& o) const { return _value >= o._value; }
bool Fixed::operator<=(const Fixed& o) const { return _value <= o._value; }
bool Fixed::operator==(const Fixed& o) const { return _value == o._value; }
bool Fixed::operator!=(const Fixed& o) const { return _value != o._value; }

// Arithmetic
Fixed Fixed::operator+(const Fixed& o) const
{
    return Fixed(this->toFloat() + o.toFloat());
}

Fixed Fixed::operator-(const Fixed& o) const
{
    return Fixed(this->toFloat() - o.toFloat());
}

Fixed Fixed::operator*(const Fixed& o) const
{
    return Fixed(this->toFloat() * o.toFloat());
}

Fixed Fixed::operator/(const Fixed& o) const
{
    return Fixed(this->toFloat() / o.toFloat());
}

// Increment / Decrement
Fixed& Fixed::operator++()
{
    _value++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    _value++;
    return tmp;
}

Fixed& Fixed::operator--()
{
    _value--;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    _value--;
    return tmp;
}

// Min / Max
Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    return (a > b) ? a : b;
}

// ostream
std::ostream& operator<<(std::ostream& os, const Fixed& f)
{
    os << f.toFloat();
    return os;
}