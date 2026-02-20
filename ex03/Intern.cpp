/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:41:29 by shuu              #+#    #+#             */
/*   Updated: 2026/02/20 14:27:58 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern(void) {}

Intern::Intern(const Intern &intern){*this = intern;}

Intern &Intern::operator=(const Intern &intern){
	if(this != &intern) {
	}
	return (*this);
}

Intern::~Intern(void) {}

AForm *Intern::makeForm(const std::string name, const std::string form) const {
    int num = 1 * (form == "shrubbery creation") + 2 * (form == "robotomy request") + 3 * (form == "presidential pardon");

    switch (num) {
        case 1:
            return new ShrubberyCreationForm(name);
        case 2:
            return new RobotomyRequestForm(name);
        case 3:
            return new PresidentialPardonForm(name);
        default:
            throw Intern::NoSuchForm();
    }
}

const char *Intern::NoSuchForm::what() const throw() {
  return "no such form";
}
