/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymazini <ymazini@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 10:21:27 by ymazini           #+#    #+#             */
/*   Updated: 2025/11/18 18:42:18 by ymazini          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP
#include <cstdlib>
#include <iomanip>
#include <iostream>

class Contact
{
   private:  
    std::string _firstname;
    std::string _lastname;
    std::string _phonenumber;
    std::string _nickname;
    std::string _darkestsecret;

   public:
    void DisplayOneContact() const;
    void SetUserContact();
    bool IsEmpty() const;
    void DisplayOneTableContact(int i) const;
};

#endif