/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:03:45 by shuu              #+#    #+#             */
/*   Updated: 2026/02/10 16:09:30 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"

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
