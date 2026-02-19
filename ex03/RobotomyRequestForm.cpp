/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:10:12 by shuu              #+#    #+#             */
/*   Updated: 2026/02/10 15:56:12 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(void) : AForm("Robotomy_file", 72, 45) {}

RobotomyRequestForm::RobotomyRequestForm(const std::string& name) : AForm(name, 72, 45) {}

void RobotomyRequestForm::execute(Bureaucrat const& executor) const {
    if (!this->getSigned())
        throw NotSigned();
    if (executor.getGrade() <= this->getGradeToExecute()) {
        std::cout << "ZZZZZZZZZZZZZZZZZZZZZZZ!!!!" << std::endl;
        std::srand(std::time(nullptr));
        if (std::rand() % 2) {
            std::cout << this->getName() + "has been robotomized successfull" << std::endl;
        }
        else
            throw FailRobotomy();
    }
}

const char *RobotomyRequestForm::FailRobotomy::what() const throw() {
    return "Robotomy failed.";
}