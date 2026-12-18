/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:45:00 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 19:50:51 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Form.hpp"

Form::Form() : name(DEFAULT_NAME), min_sign_grade(LOWEST_GRADE), min_exec_grade(LOWEST_GRADE)
{
	this->sign = false;
}

Form::Form(const std::string& name, int min_sign_grade, int min_exec_grade)
	: name(name), sign(false), min_sign_grade(min_sign_grade), min_exec_grade(min_exec_grade)
{
	if (min_sign_grade < HIGHEST_GRADE || min_exec_grade < HIGHEST_GRADE)
		throw GradeTooHighException();
	if (min_sign_grade > LOWEST_GRADE || min_exec_grade > LOWEST_GRADE)
		throw GradeTooLowException();
}

Form::Form(const Form& others)
	: name(others.name), sign(others.sign), min_sign_grade(others.min_sign_grade), min_exec_grade(others.min_exec_grade)
{
}

Form& Form::operator=(const Form& others)
{
	if (this == &others)
		return (*this);
	this->sign = others.sign;
	return (*this);
}

Form::~Form()
{
}

std::string Form::getName() const
{
	return (this->name);
}

bool Form::getSigned() const
{
	return (this->sign);
}

int Form::getSignGrade() const
{
	return (this->min_sign_grade);
}

int Form::getExecGrade() const
{
	return (this->min_exec_grade);
}

void Form::beSigned(const Bureaucrat& signer)
{
	if (signer.getGrade() > this->min_sign_grade)
		throw GradeTooLowException();
	this->sign = true;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return ("Form grade is too high!");
}

const char* Form::GradeTooLowException::what() const throw()
{
	return ("Form grade is too low!");
}

std::ostream& operator<<(std::ostream& os, const Form& form)
{
	os << "Form " << form.getName()
		<< " [signed: " << (form.getSigned() ? "yes" : "no")
		<< ", sign grade: " << form.getSignGrade()
		<< ", exec grade: " << form.getExecGrade() << "]";
	return (os);
}
