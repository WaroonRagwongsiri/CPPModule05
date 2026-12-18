/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:37:26 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 19:59:29 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

# include "Bureaucrat.hpp"

class AForm
{
	private:
		const std::string name;
		bool sign;
		const int min_sign_grade;
		const int min_exec_grade;
	protected:
		virtual void executeAction() const = 0;
	public:
		// Orthodox Canonical Form & Constructors
		AForm();
		AForm(const std::string& name, int min_sign_grade, int min_exec_grade);
		AForm(const AForm& others);
		AForm& operator=(const AForm& others);
		virtual ~AForm();

		// Getters
		std::string getName() const;
		bool getSigned() const;
		int getSignGrade() const;
		int getExecGrade() const;

		// Actions
		void beSigned(const Bureaucrat& signer);
		void execute(Bureaucrat const & executor) const;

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

		class FormNotSignedException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& os, const AForm& form);

#endif