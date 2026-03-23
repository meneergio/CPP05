#include "Bureaucrat.hpp"

int main()
{
	std::cout << "========== TEST 1: Normale constructie ==========" << std::endl;
	try
	{
		Bureaucrat gio("Gio", 42);
		std::cout << gio << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 2: Grade te hoog (0) ==========" << std::endl;
	try
	{
		Bureaucrat tooHigh("TooHigh", 0);
		std::cout << tooHigh << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 3: Grade te laag (151) ==========" << std::endl;
	try
	{
		Bureaucrat tooLow("TooLow", 151);
		std::cout << tooLow << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 4: Increment ==========" << std::endl;
	try
	{
		Bureaucrat siebe("Siebe", 5);
		std::cout << siebe << std::endl;
		siebe.incrementGrade();
		std::cout << "Na increment: " << siebe << std::endl;
		siebe.incrementGrade();
		std::cout << "Na increment: " << siebe << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 5: Increment voorbij grens ==========" << std::endl;
	try
	{
		Bureaucrat top("Matthieu", 1);
		std::cout << top << std::endl;
		top.incrementGrade(); // Dit moet een exception gooien
		std::cout << "Dit zou je niet mogen zien!" << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 6: Decrement voorbij grens ==========" << std::endl;
	try
	{
		Bureaucrat bottom("Bottom", 150);
		std::cout << bottom << std::endl;
		bottom.decrementGrade(); // Dit moet een exception gooien
		std::cout << "Dit zou je niet mogen zien!" << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 7: Copy constructor ==========" << std::endl;
	try
	{
		Bureaucrat original("Original", 75);
		Bureaucrat copy(original);
		std::cout << "Original: " << original << std::endl;
		std::cout << "Copy:     " << copy << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << std::endl;
	std::cout << "========== TEST 8: Grenswaarden (1 en 150) ==========" << std::endl;
	try
	{
		Bureaucrat highest("Highest", 1);
		Bureaucrat lowest("Lowest", 150);
		std::cout << highest << std::endl;
		std::cout << lowest << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	return 0;
}