/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:21:39 by shuu              #+#    #+#             */
/*   Updated: 2026/02/09 20:51:45 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void) : AForm("Shrubery", 145, 137) {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& name) : AForm(name, 145, 137) {}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const {
    std::string filename = this->getName() + "_shrubbery";
    
    if (!this->getSigned())
        throw NotSigned();
    if (executor.getGrade() <= this->getGradeToExecute()) {
        std::ofstream ofs(filename.c_str());
        if (!ofs.is_open())
            throw NotOpenException();
        ofs << "*" << std::endl;
        ofs << "/ \\" << std::endl;
        ofs << "/ \\" << std::endl;
        ofs << "/ \\" << std::endl;
        ofs << " | "  << std::endl;
        ofs.close();
    }
}

const char *ShrubberyCreationForm::NotOpenException::What() const throw() {
    return "Not Open Exception Signed";
}