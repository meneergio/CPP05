#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(NULL));

	Intern someRandomIntern;

	std::cout << "========== TEST 1: Robotomy Request (uit de subject) ==========" << std::endl;
	{
		AForm* rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		if (rrf)
		{
			std::cout << *rrf << std::endl;
			Bureaucrat boss("Boss", 1);
			boss.signForm(*rrf);
			boss.executeForm(*rrf);
			delete rrf;
		}
	}

	std::cout << std::endl;
	std::cout << "========== TEST 2: Shrubbery Creation ==========" << std::endl;
	{
		AForm* scf = someRandomIntern.makeForm("shrubbery creation", "garden");
		if (scf)
		{
			std::cout << *scf << std::endl;
			Bureaucrat gardener("Gardener", 1);
			gardener.signForm(*scf);
			gardener.executeForm(*scf);
			delete scf;
		}
	}

	std::cout << std::endl;
	std::cout << "========== TEST 3: Presidential Pardon ==========" << std::endl;
	{
		AForm* ppf = someRandomIntern.makeForm("presidential pardon", "Marvin");
		if (ppf)
		{
			std::cout << *ppf << std::endl;
			Bureaucrat pres("President", 1);
			pres.signForm(*ppf);
			pres.executeForm(*ppf);
			delete ppf;
		}
	}

	std::cout << std::endl;
	std::cout << "========== TEST 4: Onbekend formulier ==========" << std::endl;
	{
		AForm* unknown = someRandomIntern.makeForm("coffee request", "Everyone");
		if (unknown)
			delete unknown;
		else
			std::cout << "(NULL returned, zoals verwacht)" << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 5: Volledige workflow ==========" << std::endl;
	{
		Intern	intern;
		Bureaucrat bigBoss("BigBoss", 1);

		const char* names[] = {"shrubbery creation", "robotomy request", "presidential pardon"};
		const char* targets[] = {"office", "C-3PO", "Arthur Dent"};

		for (int i = 0; i < 3; i++)
		{
			AForm* form = intern.makeForm(names[i], targets[i]);
			if (form)
			{
				bigBoss.signForm(*form);
				bigBoss.executeForm(*form);
				delete form;
			}
			std::cout << "---" << std::endl;
		}
	}

	return 0;
}