/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:30 by shuu              #+#    #+#             */
/*   Updated: 2026/02/09 16:04:05 by shuu             ###   ########.fr       */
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
    return 0;
}
