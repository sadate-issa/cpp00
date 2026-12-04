#include "PhoneBook.hpp"
#include <iostream>
#include <string>


std::string 	readField(const std::string &prompt)
{
	std::string	value;

	while (true)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, value))
			return ("");
		else if (value.empty())
			std::cout << "Empty field" << std::endl;
		else
			return (value);
	}
}

int main(void)
{
	PhoneBook	book;
	std::string	input;
	std::string	index;
	std::string firstname;
	std::string lastname;
	std::string nickname;
	std::string phonenumber;
	std::string darkestsecret;
	Contact		c;
	int digit = 0;

	while (true)
	{
		std::cout << "Enter a command: ADD, SEARCH or EXIT." << std::endl;
		if (!std::getline(std::cin, input))
			break ;
		else if (input == "EXIT")
			break;
		else if (input == "ADD")
		{
			firstname = readField("Enter first name: ");
			if (std::cin.eof())
				break;
			lastname = readField("Enter last name: ");
			if (std::cin.eof())
				break;
			nickname = readField("Enter nickname: ");
			if (std::cin.eof())
				break;
			phonenumber = readField("Enter phonenumber: ");
			if (std::cin.eof())
				break;
			darkestsecret = readField("Enter darkest secret: ");
			if (std::cin.eof())
				break;
			c.setContact(firstname, lastname, nickname, phonenumber, darkestsecret);
			book.addContact(c);
		}
		else if (input == "SEARCH")
		{
			if (book.displayContacts())
			{
				std::cout << "Enter contact index: ";
				if (!std::getline(std::cin, index))
					break ;
				if (book.parseIndex(index, digit))
					book.displayContactDetails(digit);
				else
					std::cout << "Invalid index." << std::endl;
			}
		}
	}
	return 0;
}


/*
		if (input == "ADD")
		{
			std::cout << "Enter firstname :" << std::endl;
			std::getline(std::cin, firstname);
				break;
			std::cout << "Enter lastname :" << std::endl;
			if (!(std::getline(std::cin, lastname)));
				break;
			std::cout << "Enter nickname :" << std::endl;
			if (!(std::getline(std::cin, nickname)));
				break;
			std::cout << "Enter phonenumber :" << std::endl;
			if (!(std::getline(std::cin, phonenumber)));
				break;
			std::cout << "Enter darkestsecret :" << std::endl;
			if (!(std::getline(std::cin, darkestsecret)));
				break;
			c.setContact(firstname, lastname, nickname, phonenumber, darkestsecret);
			book.addContact(c);
		}
*/


/*
Contact		c;

	book.displayContacts();
	c.setFirstName("Ada");
	book.addContact(c);
	c.setFirstName("Grace");
	book.addContact(c);
	c.setFirstName("Linus");
	book.addContact(c);
	const Contact &g = book.getContactAt(1);
	std::cout << g.getFirstName() << std::endl;
	c.setFirstName("Raissa");
	book.addContact(c);
	c.setFirstName("Sofiane");
	book.addContact(c);
	c.setFirstName("Arun");
	book.addContact(c);
	c.setFirstName("Ambre");
	book.addContact(c);
	c.setFirstName("Soubatra");
	book.addContact(c);
	c.setFirstName("Alex");
	book.addContact(c);
	c.setFirstName("Sadate");
	book.addContact(c);
	c.setFirstName("Caroline");
	book.addContact(c);
	//book.displayContacts();
	std::cout << g.getFirstName() << std::endl;
*/

/*
void	Contact::enterContact()
{
	while (true)
	{
		std::cout << "Enter first name :" << std::endl;
		std::getline(std::cin, _firstName);
		if (!_firstName.empty())
			break;
		if (std::cin.eof())
			break;
	}
	while (true)
	{
		std::cout << "Enter last name :" << std::endl;
		std::getline(std::cin, _lastName);
		if (!_lastName.empty())
			break;
		if (std::cin.eof())
			break;
	}
	while (true)
	{
		std::cout << "Enter nickname :" << std::endl;
		std::getline(std::cin, _nickName);
		if (!_nickName.empty())
			break;
		if (std::cin.eof())
			break;
	}
	while (true)
	{
		std::cout << "Enter phone number :" << std::endl;
		std::getline(std::cin, _phoneNumber);
		if (!_phoneNumber.empty())
			break;
		if (std::cin.eof())
			break;
	}
	while (true)
	{
		std::cout << "Enter darkest secret :" << std::endl;
		std::getline(std::cin, _darkestSecret);
		if (!_darkestSecret.empty())
			break;
		if (std::cin.eof())
		break;
	}
}
*/

		//std::getline(std::cin, input);
		//if (std::cin.eof())
			//break;
