/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:32 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 19:38:25 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp" 

Bureaucrat::Bureaucrat(void) : _name("default"), _grade(150) {}

Bureaucrat::Bureaucrat(const std::string& name, size_t grade) : _name(name), _grade(grade) {
    if (grade < 1)
        throw GradeTooHighException();
    if (grade > 150)
        throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(Bureaucrat& copy) : _name(copy._name), _grade(copy._grade) {}

Bureaucrat& Bureaucrat::operator=(Bureaucrat& copy) {
    if (this != &copy)
        _grade = copy._grade;
    return *this;
}

Bureaucrat::~Bureaucrat(void) {}

const char *Bureaucrat::GradeTooHighException::what(void) const throw() {
    return "grade too high exception";
}

const char  *Bureaucrat::GradeTooLowException::what(void) const throw() {
    return "grade too low exception";
}

const std::string& Bureaucrat::getName(void) const {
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
    os << obj.getName() << ", bureaucrat grade " << obj.getGrade() << ".";
    return os;
}
