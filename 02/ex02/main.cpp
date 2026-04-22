/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 17:13:20 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/16 15:25:05 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main(void)
{
	Fixed a;
	Fixed const b(10);
	Fixed const c(42.42f);
	Fixed const d(b);

	a = Fixed(1234.4321f);

	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;

	std::cout << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << "d is " << d.toInt() << " as integer" << std::endl;

	std::cout << "\n* STARTING FROM HERE IT IS MY CUSTOM MAIN *\n" << std::endl;

	Fixed e(41);

	std::cout << "e is " << e.toFloat() << " as float" << std::endl;

	Fixed f(++e);
	Fixed g(e++);
	Fixed h(e);

	std::cout << "e is " << e.toFloat() << " as float" << std::endl;
	std::cout << "f is " << f.toFloat() << " as float" << std::endl;
	std::cout << "g is " << g.toFloat() << " as float" << std::endl;
	std::cout << "h is " << h.toFloat() << " as float" << std::endl;

	Fixed const i(a); // i = a
	Fixed const j(5); // j < a

	std::cout << "Is a == i? " << (a == i ? "YES" : "NO") << " (Expected: YES)" << std::endl;
	std::cout << "Is a == b? " << (a == b ? "YES" : "NO") << "  (Expected: NO)" << std::endl;
	std::cout << "Is a != b? " << (a != b ? "YES" : "NO") << " (Expected: YES)" << std::endl;
	std::cout << "Is a != i? " << (a != i ? "YES" : "NO") << "  (Expected: NO)" << std::endl;
	std::cout << "Is a > b?  " << (a > b ? "YES" : "NO") << " (Expected: YES)" << std::endl;
	std::cout << "Is b > a?  " << (b > a ? "YES" : "NO") << "  (Expected: NO)" << std::endl;
	std::cout << "Is j < a?  " << (j < a ? "YES" : "NO") << " (Expected: YES)" << std::endl;

	Fixed k;

	k = k.max(f, b);
	std::cout << "k is " << k.toFloat() << " as float" << std::endl;
	k = k.min(f, b);
	std::cout << "k is " << k.toFloat() << " as float" << std::endl;

	return 0;
}
