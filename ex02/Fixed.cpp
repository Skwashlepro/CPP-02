/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 16:45:12 by luctan            #+#    #+#             */
/*   Updated: 2025/09/16 15:52:27 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::lit = 8;

Fixed::Fixed(): f_point(0) {
}

Fixed::Fixed(const int i){
	this->f_point = (i << lit);
}

Fixed::Fixed(const float flp){
	this->f_point = static_cast<int>(roundf(flp * (1 << lit)));
}

Fixed::~Fixed() {
}

Fixed::Fixed(const Fixed& other){
	this->f_point = other.f_point;
}

Fixed& Fixed::operator=(const Fixed& other) {
	if (this != &other)
		this->f_point = other.f_point;
	return *this;
}

bool	Fixed::operator>(const Fixed& other) const{
	return (this->getRawBits() > other.getRawBits());
}

bool	Fixed::operator<(const Fixed& other) const{
	return (this->getRawBits() < other.getRawBits());
}

bool	Fixed::operator==(const Fixed& other) const{
	return (this->getRawBits() == other.getRawBits());
}

bool	Fixed::operator!=(const Fixed& other) const{
	return (this->getRawBits() != other.getRawBits());
}

bool	Fixed::operator>=(const Fixed& other) const{
	return (this->getRawBits() >= other.getRawBits());
}

bool	Fixed::operator<=(const Fixed& other) const{
	return (this->getRawBits() <= other.getRawBits());
}

Fixed 	Fixed::operator*(const Fixed& other) const{
	Fixed	r;
	int64_t tmp = static_cast<int64_t>(this->f_point) * static_cast<int64_t>(other.f_point);
	r.setRawBits(static_cast<int>(tmp >> lit));
	return r;
}

Fixed 	Fixed::operator/(const Fixed& other) const{
	Fixed	r;
	int64_t tmp = (static_cast<int64_t>(this->f_point) << lit) / (int64_t)other.f_point;
	r.setRawBits(static_cast<int>(tmp));
	return r;
}

Fixed Fixed::operator+(const Fixed& other) const{
	Fixed r;
	r.setRawBits(this->f_point + other.f_point);
	return r;
}

Fixed Fixed::operator-(const Fixed& other) const{
	Fixed r;
	r.setRawBits(this->f_point - other.f_point);
	return r;
}

const Fixed&	Fixed::min(const Fixed& a, const Fixed& b){
	return ((a.f_point < b.f_point) ? a : b);
}

const Fixed&	Fixed::max(const Fixed& a, const Fixed& b){
	return ((a.f_point > b.f_point) ? a : b);
}

Fixed&	Fixed::min(Fixed& a, Fixed& b){
	return ((a.f_point < b.f_point) ? a : b);
}

Fixed&	Fixed::max(Fixed& a, Fixed& b){
	return ((a.f_point > b.f_point) ? a : b);
}

Fixed& Fixed::operator++(){
	this->f_point += 1;
	return *this;
}

Fixed Fixed::operator++(int){
	Fixed	tmp(*this);
	this->f_point += 1;
	return tmp;
}

Fixed& Fixed::operator--(){
	this->f_point -= 1;
	return *this;
}

Fixed Fixed::operator--(int){
	Fixed	tmp(*this);
	this->f_point -= 1;
	return tmp;
}


int	Fixed::getRawBits(void) const{
	return this->f_point;
}

void	Fixed::setRawBits(int const raw) {
	this->f_point = raw;
}

float	Fixed::toFloat(void) const {
	return (static_cast<float>(this->f_point) / static_cast<float>(1 << lit));
}

int	Fixed::toInt(void) const {
	return (this->f_point >> lit);
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed) {
	os << fixed.toFloat();
	return os;
}
