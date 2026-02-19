/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 16:11:09 by shuu              #+#    #+#             */
/*   Updated: 2026/02/13 14:09:27 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include "Bureaucrat.hpp"

class AForm {
    private:
        const std::string _name;
        const size_t    _gradeToSign;
        const size_t    _gradeToExecute;
        bool _signed;
    public:
        AForm(void);
        AForm(const std::string& name, const size_t gradeToSign, const size_t gradeToExecute);
        void beSigned(const Bureaucrat& obj);
        const std::string getName(void) const;
        const size_t getGradeToSign(void) const;
        const size_t getGradeToExecute(void) const;
        const bool getSigned(void) const;
        virtual void execute(Bureaucrat const & executor) const = 0;
        class GradeTooHighException : public std::exception {
            public:
                const char *what() const throw();
        };
        class GradeTooLowException : public std::exception {
            public:
                const char *what() const throw();
        };
        class NotSigned : public std::exception {
            public:
                const char *What() const throw();
        };
};

std::ostream& operator<<(std::ostream& os, const AForm& obj);

#endif