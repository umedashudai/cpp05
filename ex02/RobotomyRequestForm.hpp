/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:03:45 by shuu              #+#    #+#             */
/*   Updated: 2026/02/20 15:16:10 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

class RobotomyRequestForm : public AForm {
    public:
        RobotomyRequestForm(void);
        RobotomyRequestForm(const std::string& name);
        RobotomyRequestForm & operator=(const RobotomyRequestForm & copy);
		RobotomyRequestForm(const RobotomyRequestForm & copy);
		~RobotomyRequestForm(void);
        void execute(Bureaucrat const& executor) const;
        class FailRobotomy : public std::exception {
            public:
                const char *what() const throw();
        };
};

#endif
