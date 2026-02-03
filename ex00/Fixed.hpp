#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed
{
	public:
		Fixed(); //constructor por defecto
		Fixed(const Fixed &to_copy); // constructor copia
		Fixed &operator=(const Fixed &original); //operador de asignacion
		~Fixed(); //destructor

		int getRawBits(void) const;
		void setRawBits(int const raw);

	private:
		int _value;
		static const int _bits = 8;
};

#endif
