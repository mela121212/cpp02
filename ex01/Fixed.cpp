#include "Fixed.hpp"

// Constructor por defecto
Fixed::Fixed() : _value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

// Constructor desde un entero
Fixed::Fixed(const int value)
{
    std::cout << "Int constructor called" << std::endl;
    _value = value << _fractionalBits; // Convierte el entero a su representación en punto fijo
}

// Constructor desde un flotante
Fixed::Fixed(const float value)
{
    std::cout << "Float constructor called" << std::endl;
    _value = static_cast<int>(roundf(value * (1 << _fractionalBits))); // Convierte el float a punto fijo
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
    if (this != &original) // Evita auto-asignación
    {
        _value = original._value;
    }
    return *this;
}

// Destructor
Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

// Método getRawBits
int Fixed::getRawBits(void) const
{
    return _value;
}

// Método setRawBits
void Fixed::setRawBits(int const raw)
{
    _value = raw;
}

// Método toFloat: Convierte el valor interno a flotante
float Fixed::toFloat(void) const
{
    return static_cast<float>(_value) / (1 << _fractionalBits);
}

// Método toInt: Convierte el valor interno a entero
int Fixed::toInt(void) const
{
    return _value >> _fractionalBits; // Desplaza a la derecha para descartar los bits fraccionarios
}

// Sobrecarga del operador de inserción para imprimir como flotante
std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
    out << value.toFloat(); // Imprime el número como punto flotante
    return out;
}