#include "PhoneBook.hpp"
#include <iomanip>

PhoneBook::PhoneBook(void) : _count(0), _index(0)
{
}

PhoneBook::~PhoneBook()
{
}

void	PhoneBook::addContact(const Contact &newContact)
{
	_contacts[_index] = newContact;
	_index = (_index + 1) % 8;
	if (_count < 8)
		_count++;
}

void	PhoneBook::displayContacts(void) const
{

}

void	PhoneBook::displayContactDetails(int index) const
{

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
