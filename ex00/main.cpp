/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:30 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 19:39:29 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void) {
    try {
        std::cout << "ok Bureaucrat 150" << std::endl;
        Bureaucrat ok("ok", 150);
        std::cout << "ok" << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }

    try {
        std::cout << "ko Bureacrat 151" << std::endl;
        Bureaucrat under("under", 151);
        std::cout << "ok" << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    
    try {
        std::cout << "ko Buraucrat 0" << std::endl;
        Bureaucrat over("over", 0);
        std::cout << "ok" << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }

    try {
        std::cout << "ko Buraucrat 150" << std::endl;
        Bureaucrat under("under", 150);
        std::cout << "decrement" << std::endl;
        under.gradeDecrement();
        std::cout << "ok" << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }

    try {
        std::cout << "ko Buraucrat 1" << std::endl;
        Bureaucrat over("over", 1);
        std::cout << "increment" << std::endl;
        over.gradeIncrement();
        std::cout << "ok" << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    return 0;
}
