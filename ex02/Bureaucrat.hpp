/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:34 by shuu              #+#    #+#             */
/*   Updated: 2026/02/13 13:55:43 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <stdexcept>
#include "AForm.hpp"

class Bureaucrat {
    private:
        const std::string _name;
        size_t _grade;
    public:
        Bureaucrat(void);
        ~Bureaucrat(void);
        Bureaucrat(Bureaucrat& copy);
        Bureaucrat& operator=(Bureaucrat& copy);
        Bureaucrat(const std::string &name, int grade);
        void signForm(AForm& obj) const;
        void executeForm(AForm const & form) const;
        const std::string getName(void) const;
        void gradeDecrement(void);
        size_t getGrade(void) const;
        void gradeIncrement(void);
        class GradeTooHighException : public std::exception {
            public:
            const char* what() const throw();
        };
        class GradeTooLowException : public std::exception {
            public:
            const char* what() const throw();
        };
};

std::ostream& operator<<(std::ostream& os, Bureaucrat& obj);

#endif
