/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymazini <ymazini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 10:21:02 by ymazini           #+#    #+#             */
/*   Updated: 2025/11/18 19:36:28 by ymazini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cctype>
#include <iostream>

int main(int ac, char **av) 
{
    int index;
    int ite = 1;
    if (ac == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    else
    {
        while (ac > ite)
        {
            index = 0;
            while (av[ite][index])
            {
                std::cout << (char)toupper(av[ite][index]);
                index++;
            }
            ite++;
        }
    }
    std::cout << std::endl;
    return (0);
}