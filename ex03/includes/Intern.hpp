/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:31:00 by waroon            #+#    #+#             */
/*   Updated: 2026/12/18 20:31:49 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

# define SHRUBBERY_NAME "shrubbery creation"
# define ROBOTOMY_NAME "robotomy request"
# define PRESIDENT_NAME "presidential pardon"

# include "AForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "PresidentialPardonForm.hpp"

class Intern
{
	private:
		AForm* createShrubbery(const std::string& target) const;
		AForm* createRobotomy(const std::string& target) const;
		AForm* createPardon(const std::string& target) const;
	public:
		Intern();
		Intern(const Intern& others);
		Intern& operator=(const Intern& others);
		~Intern();

		AForm* makeForm(const std::string& formName, const std::string& target) const;
};

#endif