/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymazini <ymazini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 10:21:31 by ymazini           #+#    #+#             */
/*   Updated: 2025/11/18 19:53:19 by ymazini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

void PrintHeader()
{
    short widthsize = 10;
    std::string PipeChar = "|";
    std::cout << PipeChar << std::setw(widthsize) << "Index" << PipeChar
              << std::setw(widthsize) << "First Name" << PipeChar
              << std::setw(widthsize) << "Last Name" << PipeChar
              << std::setw(widthsize) << "Nickname" << PipeChar << std::endl;
}

void PhoneBook::ContactAdd()
{
    int index = _totalcontacts % 8;
    Contacts[index].SetUserContact();
    ++_totalcontacts;
    std::cout << "Added Successfully\n";
}
PhoneBook::PhoneBook()
{
    _totalcontacts = 0;
}

void PhoneBook::ContactSearch() const
{
    short max_index = 8;
    short index;

    if (Contacts[0].IsEmpty())
    {
        std::cout << "The phonebook is empty." << std::endl;
        return;
    }

    PrintHeader();
    for (short contact = 0; contact < max_index; contact++)
    {
        if (!Contacts[contact].IsEmpty())
            Contacts[contact].DisplayOneTableContact(contact);
    }

    std::cout << "Enter Index of Contact you want to Display: ";
    std::string User_Choice;
    if (!std::getline(std::cin, User_Choice)) return;

    if (User_Choice.length() != 1 || User_Choice[0] > '7' ||
        User_Choice[0] < '0')
    {
        std::cout << "Invalid Index. Enter fron 0 to 7." << std::endl;
        return;
    }

    index = User_Choice[0] - '0';

    if (Contacts[index].IsEmpty())
    {
        std::cout << "No contact at this index." << std::endl;
        return;
    }
    std::cout << "\nContact Info:\n";
    Contacts[index].DisplayOneContact();
}