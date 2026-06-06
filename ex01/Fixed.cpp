#include "Fixed.hpp"

// Default
Fixed::Fixed() : fixed_point(0)
{
    std::cout << "Default constructor called\n";
}

// Int constructor
Fixed::Fixed(const int n)
{
    std::cout << "Int constructor called\n";
    fixed_point = n << _fractionalBits;
}

// Float constructor
Fixed::Fixed(const float f)
{
    std::cout << "Float constructor called\n";
    fixed_point = roundf(f * (1 << _fractionalBits));
}

// Copy constructor
Fixed::Fixed(const Fixed& other)
{
    std::cout << "Copy constructor called\n";
    *this = other;
}

// Assignment
Fixed& Fixed::operator=(const Fixed& other)
{
    std::cout << "Copy assignment operator called\n";
    if (this != &other)
        fixed_point = other.fixed_point;
    return *this;
}

// Destructor
Fixed::~Fixed()
{
    std::cout << "Destructor called\n";
}

// Convert to float
float Fixed::toFloat(void) const
{
    return (float)fixed_point / (1 << _fractionalBits);
}

// Convert to int
int Fixed::toInt(void) const
{
    return fixed_point >> _fractionalBits;
}

// Raw
int Fixed::getRawBits(void) const
{
    return fixed_point;
}

void Fixed::setRawBits(int const raw)
{
    fixed_point = raw;
}

// operator <<
std::ostream& operator<<(std::ostream& os, const Fixed& f)
{
    os << f.toFloat();
    return os;
}