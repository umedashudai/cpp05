/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 16:33:32 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 19:57:34 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(void) : _name("default"), _gradeToSign(75), _gradeToExecute(75), _signed(false) {}

Form::Form(const std::string& name) : _name(name), _gradeToSign(75), _gradeToExecute(75), _signed(false) {}

Form::Form(const std::string& name, const size_t gradeToSign) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(75), _signed(false) {
        if (gradeToSign < 1)
                throw GradeTooHighException();
        if (gradeToSign > 150)
                throw GradeTooLowException();
}

Form::Form(const std::string& name, const size_t gradeToSign, const size_t gradeToExecute) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute), _signed(false) {
        if (gradeToSign < 1 || gradeToExecute < 1)
                throw GradeTooHighException();
        if (gradeToSign > 150 || gradeToExecute > 150)
                throw GradeTooLowException();
}

Form::Form(const Form& copy) : _name(copy._name), _gradeToSign(copy._gradeToSign), _gradeToExecute(copy._gradeToExecute), _signed(false) {}

Form& Form::operator=(const Form& copy) {
        if (this != &copy)
                _signed = copy._signed;
        return *this;
}

Form::~Form(void) {}

const char *Form::GradeTooHighException::what(void) const throw() {
        return "grade too high exception";
}

const char *Form::GradeTooLowException::what(void) const throw() {
        return "grade too low exception";
}

const std::string Form::getName(void) const {
        return _name;
}

size_t Form::getGradeToSign(void) const {
        return _gradeToSign;
}

size_t Form::getGradeToExecute(void) const {
        return _gradeToExecute;
}

bool Form::getSigned(void) const {
        return _signed;
}

void Form::beSigned(const Bureaucrat& obj) {
	if (obj.getGrade() > _gradeToSign)
		throw GradeTooLowException();
        _signed = true;
}

std::ostream& operator<<(std::ostream& os, const Form& obj) {
        os << "filname is " << obj.getName()
        << (obj.getSigned() ? ", signed " : ", unsigned ")
        << ", sign grade = " << obj.getGradeToSign()
        << ", execute grade = " << obj.getGradeToExecute()
        << ".";
        return os;
}
