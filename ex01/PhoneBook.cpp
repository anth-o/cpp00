/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antho <antho@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 20:23:58 by antho             #+#    #+#             */
/*   Updated: 2026/06/14 20:32:30 by antho            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() {
	this->currentIndex = 0;
	this->contactCount = 0;
}

PhoneBook::~PhoneBook() {
}

void PhoneBook::addContact() {
	std::string input;
	std::cout << "First name: ";
	std::getline(std::cin, input);
	this->contacts[this->currentIndex].setFirstName(input);
	std::cout << "Last name: ";
	std::getline(std::cin, input);
	this->contacts[this->currentIndex].setLastName(input);
	std::cout << "Nickname: ";
	std::getline(std::cin, input);
	this->contacts[this->currentIndex].setNickname(input);
	std::cout << "PhoneNumber: ";
	std::getline(std::cin, input);
	this->contacts[this->currentIndex].setPhoneNumber(input);
	std::cout << "DarkestSecret: ";
	std::getline(std::cin, input);
	this->contacts[this->currentIndex].setDarkestSecret(input);
	this->currentIndex++;
	if (this->currentIndex > 7)
		this->currentIndex = 0;
	if (this->contactCount < 8)
		this->contactCount++;
}

std::string PhoneBook::formatField(std::string str) {
	if (str.length() > 10) {
		return str.substr(0, 9) + ".";
	}
	return str;
}

void PhoneBook::searchContact() {
	if (this->contactCount == 0) {
		std::cout << "The phonebook is currently empty." << std::endl;
		return;
	}
	std::cout << "---------------------------------------------" << std::endl;
	std::cout << std::setw(10) << "Index" << "|"
				<< std::setw(10) << "First Name" << "|"
				<< std::setw(10) << "Last Name" << "|"
				<< std::setw(10) << "Nickname" << std::endl;
	std::cout << "---------------------------------------------" << std::endl;
	for (int i = 0; i < this->contactCount; i++) {
		std::cout << std::setw(10) << i << "|"
					<< std::setw(10) << this->formatField(this->contacts[i].getFirstName()) << "|"
					<< std::setw(10) << this->formatField(this->contacts[i].getLastName()) << "|"
					<< std::setw(10) << this->formatField(this->contacts[i].getNickname()) << std::endl;
	}
	std::cout << "---------------------------------------------" << std::endl;

	std::string input;
	std::cout << "Index to display: ";
	std::getline(std::cin, input);

	if (input.length() == 1 && input[0] >= '0' && input[0] < '0' + this->contactCount) {
		int index = input[0] - '0';

		std::cout << "First Name: " << this->contacts[index].getFirstName() << std::endl;
		std::cout << "Last Name: " << this->contacts[index].getLastName() << std::endl;
		std::cout << "Nickname: " << this->contacts[index].getNickname() << std::endl;
		std::cout << "Phone Number: " << this->contacts[index].getPhoneNumber() << std::endl;
		std::cout << "Darkest Secret: " << this->contacts[index].getDarkestSecret() << std::endl;
	} else {
		std::cout << "Invalid index!" << std::endl;
	}
}