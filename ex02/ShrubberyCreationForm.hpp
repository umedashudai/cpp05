/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:01:26 by shuu              #+#    #+#             */
/*   Updated: 2026/02/19 14:35:35 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include <iostream>
#include <fstream>

class ShrubberyCreationForm : public AForm {
        private:
            ShrubberyCreationForm(void);
        public:
            ShrubberyCreationForm(const std::string& name);
            void execute(Bureaucrat const & executor) const;
            class NotOpenException : public std::exception {
                public:
                    const char *What() const throw(); 
            };
};

#endif
