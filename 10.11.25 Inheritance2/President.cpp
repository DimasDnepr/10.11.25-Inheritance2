#include "President.h"

President::President(const std::string& name, int age, float salary, int term_years)
	:Employer(name,age,salary),term_years_(term_years){ }

void President::Print() const
{
	std::cout << "Job title: President, Name: " << name_
		<< ", Age: " << age_ << ", Salary: " << salary_
		<< ", Tearm years: " << term_years_ << " years" << "\n";
}
