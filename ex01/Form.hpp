#ifndef FORM_HPP
# define FORM_HPP

# include <iostream>
# include <string>
# include <stdexcept>

class Bureaucrat; // forward declaration

class Form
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
		Form();
		Form(const std::string& name, int gradeToSign, int gradeToExecute);
		Form(const Form& other);
		Form& operator=(const Form& other);
		~Form();

		// --- Getters ---
		const std::string&	getName() const;
		bool				getIsSigned() const;
		int					getGradeToSign() const;
		int					getGradeToExecute() const;

		// --- Member functions ---
		void	beSigned(const Bureaucrat& bureaucrat);

	private:
		const std::string	_name;
		bool				_isSigned;
		const int			_gradeToSign;
		const int			_gradeToExecute;

		static const int	HIGHEST_GRADE = 1;
		static const int	LOWEST_GRADE = 150;
};

std::ostream& operator<<(std::ostream& os, const Form& f);

#endif
