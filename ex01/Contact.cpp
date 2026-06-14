/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antho <antho@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 19:25:36 by antho             #+#    #+#             */
/*   Updated: 2026/06/14 20:34:06 by antho            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {

}

Contact::~Contact(){

}

void Contact::setFirstName(std::string str) {
	this->firstName = str;
}

void Contact::setLastName(std::string str) {
	this->lastName = str;
}

void Contact::setNickname(std::string str) {
	this->nickname = str;
}

void Contact::setPhoneNumber(std::string str) {
	this->phoneNumber = str;
}

void Contact::setDarkestSecret(std::string str) {
	this->darkestSecret = str;
}

std::string Contact::getFirstName() {
	return (this->firstName);
}

std::string Contact::getLastName() {
	return (this->lastName);
}

std::string Contact::getNickname() {
	return (this->nickname);
}

std::string Contact::getPhoneNumber() {
	return (this->phoneNumber);
}

std::string Contact::getDarkestSecret() {
	return (this->darkestSecret);
}
