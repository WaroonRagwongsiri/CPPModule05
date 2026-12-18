/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 22:44:58 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 20:22:30 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Bureaucrat.hpp"
#include "../includes/ShrubberyCreationForm.hpp"
#include "../includes/RobotomyRequestForm.hpp"
#include "../includes/PresidentialPardonForm.hpp"

static void info(Bureaucrat& target)
{
	std::cout << target << std::endl;
}

static void info(AForm& target)
{
	std::cout << target << std::endl;
}

int main()
{
	Bureaucrat intern("Intern", 150);
	Bureaucrat mid("Mid", 50);
	Bureaucrat boss("Boss", 1);

	ShrubberyCreationForm shrub("home");
	RobotomyRequestForm robo("Bender");
	PresidentialPardonForm pardon("Arthur Dent");

	info(intern);
	info(mid);
	info(boss);
	std::cout << std::endl;
	info(shrub);
	info(robo);
	info(pardon);

	std::cout << "\n=== Unsigned Execution ===" << std::endl;
	boss.executeForm(shrub);

	std::cout << "\n=== ShrubberyCreationForm (sign 145, exec 137) ===" << std::endl;
	intern.signForm(shrub);
	mid.signForm(shrub);
	info(shrub);
	intern.executeForm(shrub);
	mid.executeForm(shrub);

	std::cout << "\n=== RobotomyRequestForm (sign 72, exec 45) ===" << std::endl;
	mid.signForm(robo);
	info(robo);
	mid.executeForm(robo);
	boss.executeForm(robo);
	boss.executeForm(robo);

	std::cout << "\n=== PresidentialPardonForm (sign 25, exec 5) ===" << std::endl;
	mid.signForm(pardon);
	boss.signForm(pardon);
	info(pardon);
	mid.executeForm(pardon);
	boss.executeForm(pardon);

	return (0);
}
