/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymazini <ymazini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 10:21:22 by ymazini           #+#    #+#             */
/*   Updated: 2025/11/18 19:56:19 by ymazini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

#include <iomanip>
#include <iostream>

static std::string GetUserInputForNumber(std::string MessageToDisplay)
{
    std::string UserInput;
    while (true)
    {
        std::cout << MessageToDisplay;
        if (!getline(std::cin, UserInput)) exit(EXIT_FAILURE);
        if (UserInput.empty())
        {
            std::cout << "Field cannot be empty. Try again." << std::endl;
            continue;
        }
        bool IsNumber = true;
        for (size_t index = 0; index < UserInput.length(); index++)
        {
            if (!isdigit(UserInput[index]))
            {
                IsNumber = false;
                break;
            }
        }

        if (!IsNumber)
        {
            std::cout << "Only digits allowed. Try again." << std::endl;
            continue;
        }
        if (UserInput.length() < 8)
        {
            std::cout << "Too short. Min 8 digits. Try again." << std::endl;
            continue;
        }
        if (UserInput.length() > 15)
        {
            std::cout << "Too long. Max 15 digits. Try again." << std::endl;
            continue;
        }
        return UserInput;
    }
}

static std::string GetUserInput(std::string MessageToDisplay)
{
    std::string UserInput;

    while (true)
    {
        std::cout << MessageToDisplay;
        if (!getline(std::cin, UserInput)) exit(EXIT_FAILURE);

        if (UserInput.empty())
        {
            std::cout << "Field cannot be empty. Try again." << std::endl;
            continue;
        }
        bool IsPrintableChar = true;
        for (size_t index = 0; index < UserInput.length(); index++)
        {
            if (!isprint(UserInput[index]))
            {
                IsPrintableChar = false;
                break;
            }
        }
        if (IsPrintableChar) return UserInput;
        std::cout << "Field contains non-printable characters. Try again."
                  << std::endl;
    }
}

void Contact::SetUserContact()
{
    _firstname = GetUserInput("First name: ");
    _lastname = GetUserInput("Last name: ");
    _phonenumber = GetUserInputForNumber("Phone number: ");
    _nickname = GetUserInput("Nickname: ");
    _darkestsecret = GetUserInput("Darkest secret: ");
}

static std::string FormatOneFieldOutput(std::string stringToFormat)
{
    size_t len = stringToFormat.length();
	std::string DotToAdd = ".";
    if (len >= 11) return stringToFormat.substr(0, 9) + DotToAdd ;
    return stringToFormat;
}

void Contact::DisplayOneTableContact(int i) const
{
    std::string PipeCharacter = "|";
    short widthsize = 10;
    std::cout << PipeCharacter << std::setw(widthsize) << i << PipeCharacter
              << std::setw(widthsize) << FormatOneFieldOutput(_firstname) << "|"
              << std::setw(10) << FormatOneFieldOutput(_lastname) << "|"
              << std::setw(10) << FormatOneFieldOutput(_nickname) << "|"
              << std::endl;
}

void Contact::DisplayOneContact() const
{
    std::cout << "First Name :     " << _firstname << std::endl;
    std::cout << "Last Name :      " << _lastname << std::endl;
    std::cout << "NickName :       " << _nickname << std::endl;
    std::cout << "Phone Number :   " << _phonenumber << std::endl;
    std::cout << "Darkest Secret : " << _darkestsecret << std::endl;
}
bool Contact::IsEmpty() const
{
    return (_firstname.empty());
}
