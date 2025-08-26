/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selbouka <selbouka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:54:50 by selbouka          #+#    #+#             */
/*   Updated: 2025/08/25 16:52:40 by selbouka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP 

#include <string>
#include <iostream>
#include <iomanip>

class Contact
{
    private:
    
        std::string firstName;
        std::string lastName;
        std::string nickName;
        std::string phoneNbr;
        std::string secret;

    public:

        std::string getFirstName();
        std::string getLastName(); 
        std::string getNickName();
        
        void setinfo();
        void getinfo();
        bool isempty();
        void displaySummary(int index);
        
};

#endif
