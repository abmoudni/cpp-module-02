#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
    int fixed_point;
    static const int _fractionalBits = 8;

public:
    // Canonical
    Fixed();
    Fixed(const Fixed& other);
    Fixed& operator=(const Fixed& other);
    ~Fixed();

    // NEW (Ex01)
    Fixed(const int n);
    Fixed(const float f);

    float toFloat(void) const;
    int toInt(void) const;

    int getRawBits(void) const;
    void setRawBits(int const raw);
};

// operator <<
std::ostream& operator<<(std::ostream& os, const Fixed& f);

#endif