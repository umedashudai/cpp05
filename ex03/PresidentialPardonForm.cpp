/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 16:11:58 by shuu              #+#    #+#             */
/*   Updated: 2026/02/10 16:26:16 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(void) : AForm("President_form", 25, 5) {}

PresidentialPardonForm::PresidentialPardonForm(const std::string& name) : AForm("President_form", 25, 5) {}

void PresidentialPardonForm::execute(Bureaucrat const& executor) const {
    if (this->getSigned())
        throw NotSigned();
    if (executor.getGrade() <= this->getGradeToExecute()) {
        std::cout << "Zaphod Beeblebrox has pardoned " + this->getName() + "." << std::endl;
    }  
}