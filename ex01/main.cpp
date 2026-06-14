/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antho <antho@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 20:08:11 by antho             #+#    #+#             */
/*   Updated: 2026/06/14 20:33:45 by antho            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>

int main() {
	PhoneBook	phonebook;
	std::string command;

	std::cout << "Welcome to the 80s PhoneBook!" << std::endl;

	while (true) {
		std::cout << "> ";
		if (!std::getline(std::cin, command))
			break;

		if (command == "ADD") {
			phonebook.addContact();
		}
		else if (command == "SEARCH") {
			phonebook.searchContact();
		}
		else if (command == "EXIT") {
			break;
		}
	}
	return 0;
}