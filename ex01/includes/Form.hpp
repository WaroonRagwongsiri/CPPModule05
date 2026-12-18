/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:37:26 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 19:53:37 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

# include "Bureaucrat.hpp"

class Form
{
	private:
		const std::string name;
		bool sign;
		const int min_sign_grade;
		const int min_exec_grade;
	public:
		// Orthodox Canonical Form & Constructors
		Form();
		Form(const std::string& name, int min_sign_grade, int min_exec_grade);
		Form(const Form& others);
		Form& operator=(const Form& others);
		~Form();

		// Getters
		std::string getName() const;
		bool getSigned() const;
		int getSignGrade() const;
		int getExecGrade() const;

		// Actions
		void beSigned(const Bureaucrat& signer);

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

std::ostream& operator<<(std::ostream& os, const Form& form);

#endif