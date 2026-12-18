/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 22:31:18 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 19:44:17 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# define HIGHEST_GRADE 1
# define LOWEST_GRADE 150
# define DEFAULT_NAME "Default Name"
# define DEFAULT_GRADE LOWEST_GRADE

# include <string>
# include <iostream>
# include <exception>

class AForm;

class Bureaucrat
{
	private:
		const std::string name;
		int grade;
	public:
		// Orthodox Canonical Form & Constructors
		Bureaucrat();
		Bureaucrat(std::string name);
		Bureaucrat(int grade);
		Bureaucrat(std::string name, int grade);
		Bureaucrat(const Bureaucrat& others);
		Bureaucrat& operator=(const Bureaucrat& others);
		~Bureaucrat();

		// Form
		void signForm(AForm& target);
		void executeForm(AForm const & form) const;

		// Getters
		std::string getName() const;
		int getGrade() const;

		// Grade modifiers
		void incrementGrade();
		void decrementGrade();

		// Exceptions
		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);

#endif