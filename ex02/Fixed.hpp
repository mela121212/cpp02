#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
	public:
		// Constructores
		Fixed();
		Fixed(const int value);
		Fixed(const float value);
		Fixed(const Fixed &to_copy);

		// Operador de asignación
		Fixed &operator=(const Fixed &original);

		// Destructor
		~Fixed();

		// Métodos públicos
		int getRawBits(void) const;
		void setRawBits(int const raw);
		float toFloat(void) const;
		int toInt(void) const;

		// Operadores de comparación
		bool operator>(const Fixed &other) const;
		bool operator<(const Fixed &other) const;
		bool operator>=(const Fixed &other) const;
		bool operator<=(const Fixed &other) const;
		bool operator==(const Fixed &other) const;
		bool operator!=(const Fixed &other) const;

		// Operadores aritméticos
		Fixed operator+(const Fixed &other) const;
		Fixed operator-(const Fixed &other) const;
		Fixed operator*(const Fixed &other) const;
		Fixed operator/(const Fixed &other) const;

		// Operadores de incremento/decremento
		Fixed &operator++();		// Pre-incremento
		Fixed operator++(int);		// Post-incremento
		Fixed &operator--();		// Pre-decremento
		Fixed operator--(int);		// Post-decremento

		// Métodos estáticos
		static Fixed &min(Fixed &a, Fixed &b);
		static const Fixed &min(const Fixed &a, const Fixed &b);
		static Fixed &max(Fixed &a, Fixed &b);
		static const Fixed &max(const Fixed &a, const Fixed &b);

	private:
		int _value;								 // Valor en punto fijo
		static const int _fractionalBits = 8;	// Bits fraccionarios
};

// Sobrecarga del operador de inserción
std::ostream &operator<<(std::ostream &out, const Fixed &value);

#endif