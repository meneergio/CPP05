#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <string>
# include <stdexcept>

class Bureaucrat
{
	public:
		// --- Nested exception classes ---
		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		// --- Orthodox Canonical Form ---
		Bureaucrat();
		Bureaucrat(const std::string& name, int grade);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		~Bureaucrat();

		// --- Getters ---
		const std::string&	getName() const;
		int					getGrade() const;

		// --- Grade modification ---
		void	incrementGrade();
		void	decrementGrade();

	private:
		const std::string	_name;
		int					_grade;

		static const int	HIGHEST_GRADE = 1;
		static const int	LOWEST_GRADE = 150;
};

// --- Insertion operator overload ---
std::ostream& operator<<(std::ostream& os, const Bureaucrat& b); // binnen de haakjes: linkerkant is de operator stream, rechter is object dat je wil printen
																// const om het te printen object niet te veranderen, de &'s om geen kopie van std::ostream te maken (verboden), en om object niet te kopieren

#endif