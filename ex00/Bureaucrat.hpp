/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:26:34 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 19:37:38 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT
# define BUREAUCRAT

#include <string>
#include <iostream>
#include <stdexcept>

class Bureaucrat {
    private:
        const std::string _name;
        size_t _grade;
    public:
        Bureaucrat(void);
        Bureaucrat(const std::string& name, size_t grade);
        Bureaucrat(Bureaucrat& copy);
        Bureaucrat &operator=(Bureaucrat& copy);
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
};

std::ostream& operator<<(std::ostream& os, Bureaucrat& obj);

#endif
