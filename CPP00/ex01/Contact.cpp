/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selbouka <selbouka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:55:03 by selbouka          #+#    #+#             */
/*   Updated: 2025/08/25 16:51:53 by selbouka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"



void Contact::setinfo() 
{
    std::cout << "First name: ";
    std::getline(std::cin, firstName);

    std::cout << "Last name: ";
    std::getline(std::cin, lastName);

    std::cout << "Nickname: ";
    std::getline(std::cin, nickName);

    std::cout << "Phone number: ";
    std::getline(std::cin, phoneNbr);

    std::cout << "Darkest secret: ";
    std::getline(std::cin, secret);
}


void Contact::getinfo() 
{
    std::cout << "First name: " << firstName << std::endl;
    std::cout << "Last name: " << lastName << std::endl;
    std::cout << "Nickname: " << nickName << std::endl;
    std::cout << "Phone number: " << phoneNbr << std::endl;
    std::cout << "Darkest secret: " << secret << std::endl;
}



bool Notprintable(const std::string& str)
{
    if (str.empty())
        return false;

    bool hasVisible = false;

    for (size_t i = 0; i < str.size(); ++i)
    {
        unsigned char c = str[i];

        if (!isprint(c)) {
            return false;
        }
        if (!isspace(c)) {
            hasVisible = true;
        }
    }
    return hasVisible;
}

bool Contact::isempty()
{
    if (firstName.empty() || !Notprintable(firstName))
        return (false);
    else if (lastName.empty() || !Notprintable(lastName))
        return (false);
    else if (nickName.empty() || !Notprintable(nickName))
        return (false);
    else if (phoneNbr.empty() || !Notprintable(phoneNbr))
        return (false);
    else if (secret.empty()  || !Notprintable(secret))
        return (false);                                                                     
    return (true);
}

std::string Contact::getFirstName()
{
    return (firstName);
}
std::string Contact::getLastName()
{
    return (lastName);
}
std::string Contact::getNickName()
{
    return (nickName);
}

void Contact::displaySummary(int index)
{

    std::cout << "|" << std::setw(5) << std::right << index << "     |";
    if (firstName.length() > 9)
        std::cout << std::setw(10) << std::right << firstName.substr(0, 9) + "." << "|";
    else
        std::cout << std::setw(10) << std::right << firstName << "|";
    

    if (lastName.length() > 9)
        std::cout << std::setw(10) << std::right << lastName.substr(0, 9) + "." << "|";
    else
        std::cout << std::setw(10) << std::right << lastName << "|";
    
    if (nickName.length() > 9)
        std::cout << std::setw(10) << std::right << nickName.substr(0, 9) + "." << " |" << std::endl;
    else
        std::cout << std::setw(10) << std::right << nickName << " |" << std::endl;
    
}