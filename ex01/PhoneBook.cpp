#include "PhoneBook.hpp"
#include <iomanip>
#include <cctype>

PhoneBook::PhoneBook(void) : _count(0), _index(0)
{
}

PhoneBook::~PhoneBook()
{
}

std::string	truncTen(const std::string &str)
{
	if (str.length() <= 10)
		return (str);
	else
		return (str.substr(0, 9) + ".");
}

void	PhoneBook::addContact(const Contact &newContact)
{
	_contacts[_index] = newContact;
	_index = (_index + 1) % 8;
	if (_count < 8)
		_count++;
}

bool	PhoneBook::displayContacts(void) const
{
	if (_count == 0)
	{
		std::cout << "Phonebook empty" << std::endl;
		return false;
	}
	else
	{
		std::cout << std::setw(10) << "index" << "|";
		std::cout << std::setw(10) << "first name" << "|";
		std::cout << std::setw(10) << "last name" << "|";
		std::cout << std::setw(10) << "nickname" << "|" << std::endl;
		for (int i = 0; i < _count; i++)
		{
			std::cout << std::setw(10) << i << "|";
			std::cout << std::setw(10) << truncTen(_contacts[i].getFirstName()) << "|";
			std::cout << std::setw(10) << truncTen(_contacts[i].getLastName()) << "|";
			std::cout << std::setw(10) << truncTen(_contacts[i].getNickName()) << "|" << std::endl;
		}
	}
	return true;
}

bool	PhoneBook::parseIndex(const std::string &indexStr, int &digit)
{
	if (indexStr.length() == 1 && std::isdigit(indexStr[0]))
	{
		int i = static_cast<int>(indexStr[0] - '0');
		digit = i;
		return true;
	}
	else
		return false;
}

void	PhoneBook::displayContactDetails(int index) const
{
	if (index < 0 || index >= static_cast<int>(_count))
	{
		std::cout << "Invalid index." << std::endl;
		return;
	}
	else
	{
		std::cout << "Index: " << index << std::endl;
		std::cout << "First name: " << _contacts[index].getFirstName() << std::endl;
		std::cout << "Last name: " << _contacts[index].getLastName() << std::endl;
		std::cout << "Nickname: " << _contacts[index].getNickName() << std::endl;
		std::cout << "PhoneNumber: " << _contacts[index].getPhoneNumber() << std::endl;
		std::cout << "Darkest secret: " << _contacts[index].getDarkestSecret() << std::endl;
	}
}

/*
const Contact &PhoneBook::getContactAt(std::size_t i) const
{
	return (_contacts[i]);
}

void	PhoneBook::addContact(const Contact &c)
{
	_contacts[_next] = c;
	_next = (_next + 1) % 8;
	if (_count < 8)
		_count++;
}

void	PhoneBook::displayContacts(void) const
{

	for (std::size_t i = 0; i < _count; i++)
		std::cout << i << " : " << _contacts[i].getFirstName() << std::endl;
}

void	PhoneBook::setContactAt(size_t i, std::string fn, std::string ln, std::string pn)
{
	contacts[i].setContact(fn, ln, pn);
}
 */
