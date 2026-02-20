/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:30 by shuu              #+#    #+#             */
/*   Updated: 2026/02/20 15:03:54 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main (){
	std::cout << "------------------------------" << std::endl;
	try {
		Form Cfile("Cfile", 151);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
	std::cout << "------------------------------" << std::endl;
	std::cout << "Bureaucrat b1, grade:100" << std::endl;
	std::cout << "file A, grade:75" << std::endl;
	Bureaucrat b1("b1", 100);
	Form Afile("A");
	try{
		b1.signForm(Afile);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
	std::cout << "------------------------------" << std::endl;
	std::cout << "Bureaucrat b2, grade:50" << std::endl;
	std::cout << "file B,grade:75" << std::endl;
	Bureaucrat b2("b2", 50);
	Form Bfile("B");
	try{
		b2.signForm(Bfile);
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
	std::cout << "------------------------------" << std::endl;
	Afile = Bfile;
	std::cout << "Afile = Bfile" << std::endl;
	std::cout << b1 << std::endl;
	std::cout << Afile << std::endl;
	std::cout << Bfile << std::endl;

}
