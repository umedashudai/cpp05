/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:01:26 by shuu              #+#    #+#             */
/*   Updated: 2026/02/20 16:14:21 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include <iostream>
#include <fstream>

class ShrubberyCreationForm : public AForm {
        public:
            ShrubberyCreationForm(void);
            ShrubberyCreationForm(const std::string& name);
            ShrubberyCreationForm & operator=(const ShrubberyCreationForm & copy);
		    ShrubberyCreationForm(const ShrubberyCreationForm & copy);
		    ~ShrubberyCreationForm();
            void execute(Bureaucrat const & executor) const;
            class NotOpenException : public std::exception {
                public:
                    const char *What() const throw(); 
            };
};

#endif
