/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:30 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 20:37:03 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define WHITE   "\033[37m"

int main (){
	//Shubbery
	try{
		Bureaucrat brct("Shrubbery", 1);
		ShrubberyCreationForm form("shrubbery_form");
		std::cout << MAGENTA << "Shrubbery" << RESET << std::endl;
		std::cout << GREEN << "Bureaucrat grade:"  << brct.getGrade() << RESET << std::endl;
		std::cout << GREEN << "Form :" << "sign=" << form.getGradeToSign() << " execute=" << form.getGradeToExecute() << RESET<< std::endl;
		std::cout << GREEN << "sign" << RESET << std::endl;
		brct.signForm(form);
		std::cout << GREEN << "ecxecute" << RESET << std::endl;
		form.execute(brct);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
	std::cout << YELLOW << "------------------------------" << RESET<< std::endl;
    //Robotomy
	try{
		Bureaucrat brct("Robotomy", 5);
		RobotomyRequestForm form("shrubbery_form");
		std::cout << MAGENTA << "Robotomy" << RESET << std::endl;
		std::cout << GREEN << "Bureaucrat grade:"  << brct.getGrade() << RESET << std::endl;
		std::cout << GREEN << "Form :" << "sign=" << form.getGradeToSign() << " execute=" << form.getGradeToExecute() << RESET<< std::endl;
		std::cout << GREEN << "sign" << RESET << std::endl;
		brct.signForm(form);
		std::cout << GREEN << "ecxecute" << RESET << std::endl;
		form.execute(brct);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}

	//President
	std::cout << YELLOW << "------------------------------" << std::endl;
	try{
		Bureaucrat brct("President", 5);
		PresidentialPardonForm form("shrubbery_form");
		std::cout << MAGENTA << "President" << RESET << std::endl;
		std::cout << GREEN << "Bureaucrat grade:"  << RESET<< brct.getGrade() << std::endl;
		std::cout << GREEN << "Form :" << RESET << "sign=" << form.getGradeToSign() << " execute=" << form.getGradeToExecute() << RESET<< std::endl;
		std::cout << GREEN << "sign" << RESET << std::endl;
		brct.signForm(form);
		std::cout << GREEN << "ecxecute" << RESET << std::endl;
		form.execute(brct);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
}
