/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antho <antho@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 18:19:42 by antho             #+#    #+#             */
/*   Updated: 2026/06/09 18:43:08 by antho            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

void print_args(char *arg)
{
	int i = 0;
	while(arg[i])
	{
		std::cout << (char)std::toupper(arg[i]);
		i++;
	}
}

int main(int argc, char **argv)
{
	int i = 1;
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
	{
		while(argv[i])
		{
			print_args(argv[i]);
			i++;
		}
		std::cout << std::endl;
	}
	return(0);
}