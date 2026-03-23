#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	std::cout << "========== TEST 1: Form aanmaken ==========" << std::endl;
	try
	{
		Form tax("TaxForm", 50, 25);
		std::cout << tax << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 2: Form met ongeldige sign grade (0) ==========" << std::endl;
	try
	{
		Form bad("BadForm", 0, 50);
		std::cout << bad << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 3: Form met ongeldige exec grade (151) ==========" << std::endl;
	try
	{
		Form bad("BadForm", 50, 151);
		std::cout << bad << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 4: Bureaucrat tekent een form (genoeg grade) ==========" << std::endl;
	try
	{
		Bureaucrat boss("Boss", 1);
		Form contract("Contract", 50, 25);
		std::cout << contract << std::endl;
		boss.signForm(contract);
		std::cout << contract << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 5: Bureaucrat tekent een form (te lage grade) ==========" << std::endl;
	try
	{
		Bureaucrat intern("Intern", 140);
		Form topSecret("TopSecret", 10, 5);
		std::cout << intern << std::endl;
		std::cout << topSecret << std::endl;
		intern.signForm(topSecret);
		std::cout << topSecret << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 6: Exact de juiste grade ==========" << std::endl;
	try
	{
		Bureaucrat exact("Exact", 50);
		Form form("PreciseForm", 50, 50);
		std::cout << exact << std::endl;
		std::cout << form << std::endl;
		exact.signForm(form);
		std::cout << form << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 7: Net 1 te weinig grade ==========" << std::endl;
	try
	{
		Bureaucrat almostGood("AlmostGood", 51);
		Form form("StrictForm", 50, 50);
		std::cout << almostGood << std::endl;
		std::cout << form << std::endl;
		almostGood.signForm(form);
		std::cout << form << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	return 0;
}