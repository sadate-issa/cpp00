#ifndef 	PHONEBOOK_HPP
# define	PHONEBOOK_HPP

# include "Contact.hpp"
# include <cstddef>

class PhoneBook
{
public:
	PhoneBook();
	~PhoneBook();
	void	addContact(const Contact &newContact);
	bool	displayContacts(void) const;
	void	displayContactDetails(int index) const;
	bool		parseIndex(const std::string &s, int &out);

private:
	Contact	_contacts[8];
	int		_count;
	int		_index;
};

#endif


//	const Contact &getContactAt(std::size_t i) const;
//	void	setContactAt(size_t i, std::string fn, std::string ln, std::string pn);
