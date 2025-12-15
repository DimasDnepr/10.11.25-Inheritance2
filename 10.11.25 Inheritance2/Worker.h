#pragma once
#include"Employer.h"
class Worker:public Employer
{
	std::string specialty_;
public:
	Worker(const std::string&, int, float,const std::string&);
	void Print()const override;
};

