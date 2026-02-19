/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 16:33:32 by shuu              #+#    #+#             */
/*   Updated: 2026/02/13 14:10:01 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(void) : _name("default"), _gradeToSign(150), _gradeToExecute(150), _signed(false) {}

AForm::AForm(const std::string& name, const size_t gradeToSign, const size_t gradeToExecute) : _name(name), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute), _signed(false) {
        if (gradeToSign < 1 || gradeToExecute < 1)
                throw GradeTooHighException();
        if (gradeToSign > 150 || gradeToExecute > 150)
                throw GradeTooLowException();
}

const char *AForm::GradeTooHighException::what(void) const throw() {
        return "grade too high exception";
}

const char *AForm::GradeTooLowException::what(void) const throw() {
        return "grade too low exception";
}

const char *AForm::NotSigned::What() const throw() {
    return "Not Open Exception Signed";
}

const std::string AForm::getName(void) const {
        return _name;
}

const size_t AForm::getGradeToSign(void) const {
        return _gradeToSign;
}

const size_t AForm::getGradeToExecute(void) const {
        return _gradeToExecute;
}

const bool AForm::getSigned(void) const {
        return _signed;
}

void AForm::beSigned(const Bureaucrat& obj) {
        if (obj.getGrade() < _gradeToSign)
                throw GradeTooLowException();
        _signed = true;
}

std::ostream& operator<<(std::ostream& os, const AForm& obj) {
        os << "filname is " << obj.getName()
        << (obj.getSigned() ? ", signed " : ", unsigned ")
        << ",sin grade = " << obj.getGradeToSign()
        << ", execute grade = " << obj.getGradeToExecute();
        return os;
}