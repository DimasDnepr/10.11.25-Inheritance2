#include "Manager.h"

Manager::Manager(const std::string& name, int age, float salary, int subordinates_count)
:Employer(name,age,salary),subordinates_count_(subordinates_count) {}

void Manager::Print() const
{
	std::cout << "Job title: Manager, Name: " << name_
		<< ", Age: " << age_ << ", Salary: " << salary_
		<< ", Subordinates count: " << subordinates_count_ << std::endl;
}
