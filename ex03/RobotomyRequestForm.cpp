/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:10:12 by shuu              #+#    #+#             */
/*   Updated: 2026/02/20 14:22:27 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(void) : AForm("Robotomy_file", 72, 45) {}

RobotomyRequestForm::RobotomyRequestForm(const std::string& name) : AForm(name, 72, 45) {}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &copy) {
  if (this != &copy)
    this->AForm::operator=(copy);
  return *this;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &copy) : AForm(copy) {}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::execute(Bureaucrat const& executor) const {
    if (!this->getSigned())
        throw NotSigned();
    if (executor.getGrade() <= this->getGradeToExecute()) {
        std::cout << "ZZZZZZZZZZZZZZZZZZZZZZZ!!!!" << std::endl;
        std::srand(std::time(NULL));
        if (std::rand() % 2) {
            std::cout << this->getName() + "has been robotomized successfull." << std::endl;;
        }
        else
            throw FailRobotomy();
    }
}

const char *RobotomyRequestForm::FailRobotomy::what() const throw() {
    return "Robotomy failed";
}
