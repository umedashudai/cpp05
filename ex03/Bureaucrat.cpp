/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:32 by shuu              #+#    #+#             */
/*   Updated: 2026/02/13 13:56:48 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp" 

Bureaucrat::Bureaucrat(void) : _name("default"), _grade(150) {}

Bureaucrat::~Bureaucrat(void) {}

Bureaucrat::Bureaucrat(const std::string &name, int grade) : _name(name), _grade(grade) {
    if (grade < 1)
        throw GradeTooHighException();
    if (grade > 150)
        throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(Bureaucrat& copy) : _name(copy._name), _grade(copy._grade) {}

Bureaucrat& Bureaucrat::operator=(Bureaucrat& copy) {
    if (this != &copy)
        *this = copy;
    return *this;
}

void Bureaucrat::signForm(AForm& obj) const {
    try {
        obj.beSigned(*this);
        std::cout << _name << " signed" << std::endl; 
    }
    catch (std::exception& e) {
        std::cout << _name << " couldn't sign " << obj.getName() << " bucause "  << e.what() << std::endl; 
    }
}

void Bureaucrat::executeForm(AForm const& form) const {
    try {
        form.execute(*this);
    }
    catch(const std::exception &e) {
        std::cout << e.what() << std::endl;
    }
}

const char *Bureaucrat::GradeTooHighException::what(void) const throw() {
    return "grade too high exception";
}

const char  *Bureaucrat::GradeTooLowException::what(void) const throw() {
    return "grade too low exception";
}

const std::string Bureaucrat::getName(void) const {
    return _name;
}

size_t Bureaucrat::getGrade(void) const {
    return _grade;
}

void Bureaucrat::gradeIncrement(void) {
    _grade--;
    if (_grade < 1)
        throw GradeTooHighException();
}

void Bureaucrat::gradeDecrement(void) {
    _grade++;
    if (_grade > 150)
        throw GradeTooLowException();
}

std::ostream& operator<<(std::ostream& os, Bureaucrat& obj) {
    os << obj.getName() << ", bureaucrat grade " << obj.getGrade() << std::endl;
    return os;
}
