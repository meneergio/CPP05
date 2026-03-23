#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

// Orthodox Canonical Form

Intern::Intern()
{
}

Intern::Intern(const Intern& other)
{
	(void)other;
}

Intern& Intern::operator=(const Intern& other)
{
	(void)other;
	return *this;
}

Intern::~Intern()
{
}

// Static creator functions

AForm* Intern::createShrubbery(const std::string& target)
{
	return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomy(const std::string& target)
{
	return new RobotomyRequestForm(target);
}

AForm* Intern::createPresidential(const std::string& target)
{
	return new PresidentialPardonForm(target);
}

// makeForm — opzoeken via array, geen if/else chain

AForm* Intern::makeForm(const std::string& formName, const std::string& target)
{
	// Lookup table: koppelt form namen aan creator functies
	static const FormEntry forms[] = {
		{ "shrubbery creation",		&Intern::createShrubbery },
		{ "robotomy request",		&Intern::createRobotomy },
		{ "presidential pardon",	&Intern::createPresidential }
	};
	static const int formCount = sizeof(forms) / sizeof(forms[0]);

	for (int i = 0; i < formCount; i++)
	{
		if (formName == forms[i].name)
		{
			AForm* form = forms[i].creator(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return form;
		}
	}

	std::cerr << "Intern cannot create \"" << formName
			  << "\": unknown form name." << std::endl;
	return NULL;
}