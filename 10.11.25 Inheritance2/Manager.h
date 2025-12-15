#pragma once
#include"Employer.h"
class Manager:public Employer
{
	int subordinates_count_;
public:
	Manager(const std::string&, int, float, int);
		void Print() const override;
};

