/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:34 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 13:56:48 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT
# define BUREAUCRAT

#include <string>
#include <iostream>
#include <stdexcept>
#include "Form.hpp"

class Form;

class Bureaucrat {
    private:
        const std::string _name;
        size_t _grade;
    public:
        Bureaucrat(void);
        Bureaucrat(const std::string& name, size_t grade);
        Bureaucrat(const Bureaucrat& copy);
        Bureaucrat &operator=(const Bureaucrat& copy);
        ~Bureaucrat(void);
        const std::string& getName(void) const;
        void gradeDecrement(void);
        size_t getGrade(void) const;
        void gradeIncrement(void);
        class GradeTooHighException : public std::exception {
            const char* what() const throw();
        };
        class GradeTooLowException : public std::exception {
            const char* what() const throw();
        };
        void signForm(Form& form) const;
};

std::ostream& operator<<(std::ostream& os, Bureaucrat& obj);

#endif
