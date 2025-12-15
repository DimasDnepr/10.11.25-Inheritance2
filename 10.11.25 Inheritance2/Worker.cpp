#include "Worker.h"

Worker::Worker(const std::string& name, int age, float salary, const std::string& specialty)
:Employer(name,age,salary),specialty_(specialty) {}

void Worker::Print() const
{
	std::cout << "Job title: Worker, Name: " << name_
		<< ", Age: " << age_ << ", Salary: " << salary_
		<< ", Specialty: " << specialty_ << std::endl;
}
