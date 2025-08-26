/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selbouka <selbouka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 12:44:38 by selbouka          #+#    #+#             */
/*   Updated: 2025/08/25 16:56:41 by selbouka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

bool isNumber(const std::string &s) 
{
    if (s.empty()) 
        return (false);

    size_t i = 0;

    if (s[0] == '+' || s[0] == '-')
    {
        if (s.size() == 1) return (false);
        i = 1;
    }

    for (; i < s.size(); ++i) {
        if (!std::isdigit(s[i])) {
            return (false);
        }
    }
    return (true);
}

PhoneBook::PhoneBook(){
    count = 0;
    nextIndex = 0;
}

int PhoneBook::addContact()
{
    Contact person;
    
    person.setinfo();
    if (person.isempty() == 0)
        return (0);
    
    
    contacts[nextIndex] = person;
    nextIndex = (nextIndex + 1) % 8;
    if (count < 8)
        count++;

    return (1);
}


void PhoneBook::searchContact()
{
    if (count == 0)
    {
        std::cout << "PhoneBook is empty!" << std::endl<<std::endl;
        return ;
    }
    
    std::cout<<std::endl;
    std::cout << "|----------|----------|----------|-----------|"<<std::endl;
    std::cout << "|   Index  |  F.Name  |  L.Name  |  N.Name   |"<<std::endl;
    std::cout << "|----------|----------|----------|-----------|";
    std::cout << std::endl;

    for (int i = 0; i < count; i++)
        contacts[i].displaySummary(i);


    std::cout << "|____________________________________________|"<<std::endl;
    std::cout<<std::endl;

    std::cout << "Enter index to view details: "<<std::endl;
    
    std::string idxs;
    int idx;
    
    std::getline(std::cin, idxs);
    
    if (!isNumber(idxs))
    {
        std::cout << "Invalid index!" << std::endl;
        return ;
    }

    idx = std::atoi(idxs.c_str());
    if (idx < 0 || idx >= count)
        std::cout << "Invalid index!" << std::endl;
    else
        contacts[idx].getinfo();
}
