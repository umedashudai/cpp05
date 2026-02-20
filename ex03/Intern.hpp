/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:33:39 by shuu              #+#    #+#             */
/*   Updated: 2026/02/20 14:27:08 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include "AForm.hpp"
#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"

class Intern {
    public:
        Intern();
        ~Intern();
        Intern(const Intern &intern);
        Intern &operator=(const Intern &intern);
        AForm *makeForm(const std::string name, const std::string form) const;
        class NoSuchForm : public std::exception {
            public:
                const char *what() const throw();
        };
};

#endif
