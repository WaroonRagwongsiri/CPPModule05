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

static void info(Bureaucrat& target)
{
	std::cout << std::endl;
	std::cout << target;
	std::cout << std::endl;
}

int main()
{
	std::cout << "Valid" << std::endl;
	Bureaucrat A;
	Bureaucrat B("B");
	Bureaucrat C(1);
	Bureaucrat D("D", HIGHEST_GRADE);
	Bureaucrat E("E", LOWEST_GRADE);
	Bureaucrat F(D);
	
	info(A);
	info(B);
	info(C);
	info(D);
	info(E);
	info(F);

	std::cout << "ERROR" << std::endl;
	try
	{
		Bureaucrat tooHigh("TooHigh", HIGHEST_GRADE - 1);
		info(tooHigh);
	}
	catch (std::exception & e)
	{
		std::cout << "\nException: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat tooLow("TooLow", LOWEST_GRADE + 1);
		info(tooLow);
	}
	catch (std::exception & e)
	{
		std::cout << "\nException: " << e.what() << std::endl;
	}

	try
	{
		D.decrementGrade();
		info(D);
		D.incrementGrade();
		info(D);
		D.incrementGrade();
		info(D);
	}
	catch (std::exception & e)
	{
		std::cout << "\nException: " << e.what() << std::endl;
	}

	try
	{
		E.incrementGrade();
		info(E);
		E.decrementGrade();
		info(E);
		E.decrementGrade();
		info(E);
	}
	catch (std::exception & e)
	{
		std::cout << "\nException: " << e.what() << std::endl;
	}

	return (0);
}
