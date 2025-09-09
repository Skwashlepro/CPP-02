/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 16:45:12 by luctan            #+#    #+#             */
/*   Updated: 2025/09/09 20:43:37 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(): f_point(0) {
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int i){}

Fixed::Fixed(const float fp){}

Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other){
	std::cout << "Copy constructor called" << std::endl;
	this->f_point = other.f_point;
}

Fixed& Fixed::operator=(const Fixed& other) {
	std::cout << "Copy assignment operator called" << std::endl;
	return *this;
}

int	Fixed::getRawBits(void) const{
	std::cout << "getRawBits member function called" << std::endl;
	return this->f_point;
}

void	Fixed::setRawBits(int const raw) {
	this->f_point = raw;
}

float	Fixed::toFloat(void) const {
	return (static_cast<float>(this->f_point) / static_cast<float>(1 << 8));
}

int	Fixed::toInt(void) const {
	return (this->f_point >> 8);
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed) {
	os << fixed.toFloat();
	return os;
}
