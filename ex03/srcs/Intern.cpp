/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:32:00 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 20:32:00 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Intern.hpp"

Intern::Intern()
{
}

Intern::Intern(const Intern& others)
{
	(void)others;
}

Intern& Intern::operator=(const Intern& others)
{
	(void)others;
	return (*this);
}

Intern::~Intern()
{
}

AForm* Intern::createShrubbery(const std::string& target) const
{
	return (new ShrubberyCreationForm(target));
}

AForm* Intern::createRobotomy(const std::string& target) const
{
	return (new RobotomyRequestForm(target));
}

AForm* Intern::createPardon(const std::string& target) const
{
	return (new PresidentialPardonForm(target));
}

AForm* Intern::makeForm(const std::string& formName, const std::string& target) const
{
	const std::string names[3] = {
		SHRUBBERY_NAME,
		ROBOTOMY_NAME,
		PRESIDENT_NAME
	};
	AForm* (Intern::*creators[3])(const std::string&) const = {
		&Intern::createShrubbery,
		&Intern::createRobotomy,
		&Intern::createPardon
	};

	for (int i = 0; i < 3; i++)
	{
		if (names[i] == formName)
		{
			std::cout << "Intern creates " << formName << std::endl;
			return ((this->*creators[i])(target));
		}
	}
	std::cout << "Intern couldn't create " << formName << ": form does not exist." << std::endl;
	return (NULL);
}
