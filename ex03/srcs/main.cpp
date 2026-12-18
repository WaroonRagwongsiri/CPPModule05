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
#include "../includes/Intern.hpp"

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
	Intern someRandomIntern;
	Bureaucrat boss("Boss", 1);

	info(boss);

	std::cout << "\n=== Valid Forms ===" << std::endl;
	AForm* shrub = someRandomIntern.makeForm("shrubbery creation", "home");
	AForm* robo = someRandomIntern.makeForm("robotomy request", "Bender");
	AForm* pardon = someRandomIntern.makeForm("presidential pardon", "Arthur Dent");

	if (shrub)
	{
		info(*shrub);
		boss.signForm(*shrub);
		boss.executeForm(*shrub);
		delete shrub;
	}
	if (robo)
	{
		info(*robo);
		boss.signForm(*robo);
		boss.executeForm(*robo);
		delete robo;
	}
	if (pardon)
	{
		info(*pardon);
		boss.signForm(*pardon);
		boss.executeForm(*pardon);
		delete pardon;
	}

	std::cout << "\n=== Invalid Form ===" << std::endl;
	AForm* unknown = someRandomIntern.makeForm("coffee making", "Boss");
	if (unknown)
		delete unknown;

	return (0);
}
