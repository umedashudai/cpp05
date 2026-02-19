/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 16:33:32 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 13:59:59 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(void) : _name("default"), _gradeToSign(75), _gradeToExecute(75), _signed(false) {}

AForm::AForm(const std::string& name) : _name(name), _gradeToSign(75), _gradeToExecute(75), _signed(false) {}

AForm::AForm(const std::string& name, const size_t gradeToSign) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(75), _signed(false) {
        if (gradeToSign < 1)
                throw GradeTooHighException();
        if (gradeToSign > 150)
                throw GradeTooLowException();
}

AForm::AForm(const std::string& name, const size_t gradeToSign, const size_t gradeToExecute) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute), _signed(false) {
        if (gradeToSign < 1 || gradeToExecute < 1)
                throw GradeTooHighException();
        if (gradeToSign > 150 || gradeToExecute > 150)
                throw GradeTooLowException();
}

AForm::AForm(const AForm& copy) : _name(copy._name), _gradeToSign(copy._gradeToSign), _gradeToExecute(copy._gradeToExecute), _signed(false) {}

AForm& AForm::operator=(const AForm& copy) {
        if (this != &copy)
                _signed = copy._signed;
        return *this;
}

AForm::~AForm(void) {}

const char *AForm::GradeTooHighException::what(void) const throw() {
        return "grade too high exception";
}

const char *AForm::GradeTooLowException::what(void) const throw() {
        return "grade too low exception";
}

const char *AForm::NotSigned::what(void) const throw() {
        return "not signed";
}

const std::string AForm::getName(void) const {
        return _name;
}

size_t AForm::getGradeToSign(void) const {
        return _gradeToSign;
}

size_t AForm::getGradeToExecute(void) const {
        return _gradeToExecute;
}

bool AForm::getSigned(void) const {
        return _signed;
}

void AForm::beSigned(const Bureaucrat& obj) {
        if (obj.getGrade() > _gradeToSign)
                throw GradeTooLowException();
        _signed = true;
}

void AForm::execute(Bureaucrat const& executor) const {
        (void)executor;
}

std::ostream& operator<<(std::ostream& os, const AForm& obj) {
        os << "filname is " << obj.getName()
        << (obj.getSigned() ? ", signed " : ", unsigned ")
        << ", sign grade = " << obj.getGradeToSign()
        << ", execute grade = " << obj.getGradeToExecute()
        << ".";
        return os;
}
