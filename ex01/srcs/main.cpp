/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 22:44:58 by waroon            #+#    #+#             */
/*   Updated: 2026/12/15 23:05:44 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Bureaucrat.hpp"
#include "../includes/Form.hpp"

static void info(Bureaucrat& target)
{
	std::cout << target << std::endl;
}

static void info(Form& target)
{
	std::cout << target << std::endl;
}

int main()
{
	std::cout << "=== Valid Forms ===" << std::endl;
	Form defaultForm;
	Form taxForm("Tax Form", 50, 25);
	Form copyForm(taxForm);

	info(defaultForm);
	info(taxForm);
	info(copyForm);

	std::cout << "\n=== Invalid Forms ===" << std::endl;
	try
	{
		Form highSign("HighSign", HIGHEST_GRADE - 1, 50);
		info(highSign);
	}
	catch (std::exception & e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	try
	{
		Form lowSign("LowSign", LOWEST_GRADE + 1, 50);
		info(lowSign);
	}
	catch (std::exception & e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	try
	{
		Form highExec("HighExec", 50, HIGHEST_GRADE - 1);
		info(highExec);
	}
	catch (std::exception & e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	try
	{
		Form lowExec("LowExec", 50, LOWEST_GRADE + 1);
		info(lowExec);
	}
	catch (std::exception & e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Signing Forms ===" << std::endl;
	Bureaucrat intern("Intern", 100);
	Bureaucrat boss("Boss", 10);

	info(intern);
	info(boss);

	intern.signForm(taxForm);
	info(taxForm);

	boss.signForm(taxForm);
	info(taxForm);

	return (0);
}
