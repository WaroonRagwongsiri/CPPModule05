/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:45:00 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 19:59:11 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/AForm.hpp"

AForm::AForm() : name(DEFAULT_NAME), sign(false), min_sign_grade(LOWEST_GRADE), min_exec_grade(LOWEST_GRADE)
{
}

AForm::AForm(const std::string& name, int min_sign_grade, int min_exec_grade)
	: name(name), sign(false), min_sign_grade(min_sign_grade), min_exec_grade(min_exec_grade)
{
	if (min_sign_grade < HIGHEST_GRADE || min_exec_grade < HIGHEST_GRADE)
		throw GradeTooHighException();
	if (min_sign_grade > LOWEST_GRADE || min_exec_grade > LOWEST_GRADE)
		throw GradeTooLowException();
}

AForm::AForm(const AForm& others)
	: name(others.name), sign(others.sign), min_sign_grade(others.min_sign_grade), min_exec_grade(others.min_exec_grade)
{
}

AForm& AForm::operator=(const AForm& others)
{
	if (this == &others)
		return (*this);
	this->sign = others.sign;
	return (*this);
}

AForm::~AForm()
{
}

std::string AForm::getName() const
{
	return (this->name);
}

bool AForm::getSigned() const
{
	return (this->sign);
}

int AForm::getSignGrade() const
{
	return (this->min_sign_grade);
}

int AForm::getExecGrade() const
{
	return (this->min_exec_grade);
}

void AForm::beSigned(const Bureaucrat& signer)
{
	if (signer.getGrade() > this->min_sign_grade)
		throw GradeTooLowException();
	this->sign = true;
}

void AForm::execute(Bureaucrat const & executor) const
{
	if (!this->sign)
		throw FormNotSignedException();
	if (executor.getGrade() > this->min_exec_grade)
		throw GradeTooLowException();
	this->executeAction();
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return ("Form grade is too high!");
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return ("Form grade is too low!");
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return ("Form is not signed!");
}

std::ostream& operator<<(std::ostream& os, const AForm& form)
{
	os << "Form " << form.getName()
		<< " [signed: " << (form.getSigned() ? "yes" : "no")
		<< ", sign grade: " << form.getSignGrade()
		<< ", exec grade: " << form.getExecGrade() << "]";
	return (os);
}
