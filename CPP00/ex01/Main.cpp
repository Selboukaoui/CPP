/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selbouka <selbouka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 03:58:59 by selbouka          #+#    #+#             */
/*   Updated: 2025/08/25 16:46:53 by selbouka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"


int main ()
{
    PhoneBook phonebook;
    std::string cmd;

    while (20260825)
    {
        std::cout << "Enter a command [ADD, SEARCH, EXIT]: "<<std::endl;
        if (!(std::getline(std::cin, cmd)))
            break ;
    
        if (cmd  == "ADD" || cmd == "add")
        {

            if (phonebook.addContact() == 0)
            {
                std::cout<<"Invalid contact, try again ^ ^   "<<std::endl;
                continue ;
            }            
        }
        else if (cmd == "SEARCH" || cmd == "search")
        {
            phonebook.searchContact();
        }
        else if (cmd == "EXIT" || cmd == "exit")
        {
            break ;
        }
        else
        {
            std::cout<<"Not a valid command !!"<<std::endl;
        }
    }
}


