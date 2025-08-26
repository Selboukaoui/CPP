/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selbouka <selbouka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 08:48:40 by selbouka          #+#    #+#             */
/*   Updated: 2025/08/26 07:41:58 by selbouka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstring>

int main(int ac, char **av)
{    
    if (ac  == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    for (int i = 1; i < ac ; i++)
    {
        std::string argument = av[i];
        for (size_t j = 0; j < argument.length(); j++)
        {
            if (isalpha(argument[j]) && islower(argument[j]))
                std::cout << (argument[j]-= 32);
            else
                std::cout << argument[j];
        }
    }
    return (0);
}

