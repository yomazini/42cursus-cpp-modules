/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymazini <ymazini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 10:21:29 by ymazini           #+#    #+#             */
/*   Updated: 2025/11/18 18:42:26 by ymazini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
 
int main()
{
    std::string User_Command;
    PhoneBook clsphonebook;
    while (1)
    {
        std::cout << "Enter One Of The Commands (ADD - SEARCH - EXIT): ";
        if (!std::getline(std::cin, User_Command)) break;
        if (User_Command == "ADD")
            clsphonebook.ContactAdd();
        else if (User_Command == "SEARCH")
            clsphonebook.ContactSearch();
        else if (User_Command == "EXIT")
            break;
    }
    return 0;
}