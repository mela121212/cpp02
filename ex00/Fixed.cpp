#include "Fixed.hpp"

// Constructor por defecto
Fixed::Fixed() : _value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

// Constructor de copia
Fixed::Fixed(const Fixed &to_copy) : _value(to_copy._value)
{
    std::cout << "Copy constructor called" << std::endl;
}

// Operador de asignación
Fixed &Fixed::operator=(const Fixed &original)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &original) // Evitar auto-asignación
    {
        this->_value = original._value;
    }
    return *this;
}

// Destructor
Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

// Getter para 'getRawBits'
int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return this->_value;
}

// Setter para 'setRawBits'
void Fixed::setRawBits(int const raw)
{
    this->_value = raw;
}
