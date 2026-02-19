/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 16:11:09 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 13:50:35 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form {
    private:
        const std::string _name;
        const size_t    _gradeToSign;
        const size_t    _gradeToExecute;
        bool _signed;
    public:
        Form(void);
        Form(const std::string& name);
        Form(const std::string& name, const size_t gradeToSign);
        Form(const std::string& name, const size_t gradeToSign, const size_t gradeToExecute);
        Form(const Form& copy);
        Form &operator=(const Form& copy);
        ~Form(void);
        void beSigned(const Bureaucrat& obj);
        const std::string getName(void) const;
        size_t getGradeToSign(void) const;
        size_t getGradeToExecute(void) const;
        bool getSigned(void) const;
        class GradeTooHighException : public std::exception {
            const char *what() const throw();
        };
        class GradeTooLowException : public std::exception {
            const char *what() const throw();
        };
};

std::ostream& operator<<(std::ostream& os, const Form& obj);

#endif
