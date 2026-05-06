/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 20:19:34 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 15:01:04 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Fixed.hpp"

int main( void )
{
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;

	return 0;
}

// static void printHeader(const std::string& title)
// {
//     std::cout << "\n========== " << title << " ==========\n\n";
// }

// static void printValue(const std::string& name, const Fixed& x)
// {
//     std::cout << name << " = " << x
//               << "  (raw=" << x.getRawBits()
//               << ", int=" << x.toInt() << ")\n";
// }

// int main()
// {
//     printHeader("Constructors");
//     Fixed a;                 // default
//     Fixed b(10);             // int
//     Fixed c(42.42f);         // float
//     Fixed d(b);              // copy
//     Fixed e; e = c;          // assign

//     printValue("a", a);
//     printValue("b", b);
//     printValue("c", c);
//     printValue("d", d);
//     printValue("e", e);

//     printHeader("Comparisons");
//     Fixed x(5.5f);
//     Fixed y(5.25f);

//     printValue("x", x);
//     printValue("y", y);

//     std::cout << "x >  y : " << (x >  y) << "\n";
//     std::cout << "x <  y : " << (x <  y) << "\n";
//     std::cout << "x >= y : " << (x >= y) << "\n";
//     std::cout << "x <= y : " << (x <= y) << "\n";
//     std::cout << "x == y : " << (x == y) << "\n";
//     std::cout << "x != y : " << (x != y) << "\n";

//     printHeader("Arithmetic (+ - * /)");
//     Fixed p(2.0f);
//     Fixed q(3.0f);

//     printValue("p", p);
//     printValue("q", q);

//     Fixed sum = p + q;
//     Fixed sub = p - q;
//     Fixed mul = p * q;
//     Fixed div = p / q;

//     printValue("p + q", sum);
//     printValue("p - q", sub);
//     printValue("p * q", mul);
//     printValue("p / q", div);

//     printHeader("Increment / Decrement");
//     Fixed inc(1.0f);

//     printValue("inc", inc);

//     std::cout << "++inc   -> " << ++inc << "\n";
//     printValue("inc", inc);

//     std::cout << "inc++   -> " << inc++ << "\n";
//     printValue("inc", inc);

//     std::cout << "--inc   -> " << --inc << "\n";
//     printValue("inc", inc);

//     std::cout << "inc--   -> " << inc-- << "\n";
//     printValue("inc", inc);

//     printHeader("min / max");
//     Fixed m1(1.25f);
//     Fixed m2(1.50f);

//     printValue("m1", m1);
//     printValue("m2", m2);

//     std::cout << "min(m1, m2) = " << Fixed::min(m1, m2) << "\n";
//     std::cout << "max(m1, m2) = " << Fixed::max(m1, m2) << "\n";

//     const Fixed cm1(7.75f);
//     const Fixed cm2(7.50f);
//     std::cout << "min(const)  = " << Fixed::min(cm1, cm2) << "\n";
//     std::cout << "max(const)  = " << Fixed::max(cm1, cm2) << "\n";

//     printHeader("Division by zero (if you handle it)");
//     Fixed z(0);
//     Fixed r = p / z;
//     printValue("p / 0", r);

//     printHeader("More mixed tests");
//     Fixed n1(-2.5f);
//     Fixed n2(4);

//     printValue("n1", n1);
//     printValue("n2", n2);
//     printValue("n1 + n2", (n1 + n2));
//     printValue("n1 * n2", (n1 * n2));
//     printValue("n2 / n1", (n2 / n1));

// 	std::cout << std::endl;

//     return 0;
// }
