#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <cmath> // Para usar roundf

class Fixed
{
	public:
		// Constructores
		Fixed(); // Por defecto
		Fixed(const int value); // Desde un entero
		Fixed(const float value); // Desde un flotante
		Fixed(const Fixed &to_copy); // De copia

		// Operador de asignación
		Fixed &operator=(const Fixed &original);

		// Destructor
		~Fixed();

		// Métodos públicos
		int getRawBits(void) const; // Obtiene el valor crudo
		void setRawBits(int const raw); // Establece el valor crudo
		float toFloat(void) const; // Convierte a punto flotante
		int toInt(void) const; // Convierte a entero

	private:
		int _value; // Valor en punto fijo
		static const int _fractionalBits = 8; // Número de bits fraccionarios
};

// Sobrecarga del operador '<<'
std::ostream &operator<<(std::ostream &out, const Fixed &value);

#endif