#include "Fixed.hpp"

int main(void)
{
    Fixed a;
    Fixed b(a); 
    // Copy Constructor Invocation so in this line call the copy constructor to create b as a copy of a
    Fixed c;

    c = b;

    std::cout << a.getRawBits() << std::endl;
    //a.getRawBits() Member Function Call (استدعاء دالة عضو في الكلاس). 
    //"يا كائن a، نفذ الدالة getRawBits() وأرجع النتيجة."
    //الـ . تسمى:Member Access Operator وتستعمل للوصول إلى أعضاء الكائن (دوال أو متغيرات). 

    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;

    return 0;
}