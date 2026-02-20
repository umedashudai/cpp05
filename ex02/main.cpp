/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:30 by shuu              #+#    #+#             */
/*   Updated: 2026/02/20 15:16:38 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"

int main (){
	//Shubbery
	try{
		Bureaucrat brct("Shrubbery", 1);
		ShrubberyCreationForm form("shrubbery_form");
		std::cout  << "Shrubbery" << std::endl;
		std::cout  << "Bureaucrat grade:" << brct.getGrade() << std::endl;
		std::cout  << "Form :" << "sign=" << form.getGradeToSign() << " execute=" << form.getGradeToExecute() << std::endl;
		std::cout  << "sign" << std::endl;
		brct.signForm(form);
		std::cout << "ecxecute" << std::endl;
		form.execute(brct);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
	std::cout << "------------------------------"<< std::endl;
    //Robotomy
	try{
		Bureaucrat brct("Robotomy", 5);
		RobotomyRequestForm form("shrubbery_form");
		std::cout  << "Robotomy" << std::endl;
		std::cout  << "Bureaucrat grade:" << brct.getGrade() << std::endl;
		std::cout  << "Form :" << "sign=" << form.getGradeToSign() << " execute=" << form.getGradeToExecute()<< std::endl;
		std::cout  << "sign" << std::endl;
		brct.signForm(form);
		std::cout << "ecxecute" << std::endl;
		form.execute(brct);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}

	//President
	std::cout << "------------------------------" << std::endl;
	try{
		Bureaucrat brct("President", 5);
		PresidentialPardonForm form("shrubbery_form");
		std::cout  << "President" << std::endl;
		std::cout  << "Bureaucrat grade:" << brct.getGrade() << std::endl;
		std::cout  << "Form :" << "sign=" << form.getGradeToSign() << " execute=" << form.getGradeToExecute()<< std::endl;
		std::cout  << "sign" << std::endl;
		brct.signForm(form);
		std::cout << "ecxecute" << std::endl;
		form.execute(brct);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
}
