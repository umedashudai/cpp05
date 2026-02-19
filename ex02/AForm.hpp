/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 16:11:09 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 14:50:15 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm {
    private:
        const std::string _name;
        const size_t    _gradeToSign;
        const size_t    _gradeToExecute;
        bool _signed;
    public:
        AForm(void);
        AForm(const std::string& name);
        AForm(const std::string& name, const size_t gradeToSign);
        AForm(const std::string& name, const size_t gradeToSign, const size_t gradeToExecute);
        AForm(const AForm& copy);
        AForm &operator=(const AForm& copy);
        virtual ~AForm(void);
        void beSigned(const Bureaucrat& obj);
        virtual void execute(Bureaucrat const& executor) const;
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
        class  NotSigned : public std::exception{
			const char *what() const throw();
		};
};

std::ostream& operator<<(std::ostream& os, const AForm& obj);

#endif
