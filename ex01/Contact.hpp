#ifndef 	CONTACT_HPP
# define	CONTACT_HPP

# include <string>
# include <iostream>

class Contact
{
public:
	Contact();
	void	setContact(std::string fn, std::string ln, std::string nn, std::string pn, std::string ds);
	std::string	getFirstName(void) const;
	std::string	getLastName(void) const;
	std::string	getNickName(void) const;
	std::string	getPhoneNumber(void) const;
	std::string	getDarkestSecret(void) const;
	~Contact();


private:
	std::string _firstName;
	std::string _lastName;
	std::string _nickName;
	std::string _phoneNumber;
	std::string _darkestSecret;
};

#endif

/*
	void	setFirstName(std::string fn) const;
	void	setLastName(std::string ln) const;
	void	setNickName(std::string nn) const;
	void	setPhoneNumber(std::string pn) const;
	void	setDarkestSecret(std::string ds) const;

	void	setFirstName(const std::string &fn);
	void	setLastName(const std::string &ln);
	void	setNickName(const std::string &nn);
	void	setPhoneNumber(const std::string &pn);
	void	setDarkestSecret(const std::string &ds);



const std::string &	getFirstName(void) const;
*/
