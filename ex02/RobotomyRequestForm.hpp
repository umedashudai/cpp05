/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:03:45 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 14:44:42 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

class RobotomyRequestForm : public AForm {
    private:
        RobotomyRequestForm(void);
    public:
        RobotomyRequestForm(const std::string& name);
        void execute(Bureaucrat const& executor) const;
        class FailRobotomy : public std::exception {
            public:
                const char *what() const throw();
        };
};

#endif
