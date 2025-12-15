#pragma once
#include"Employer.h"
class President:public Employer
{
	int term_years_;
public:
	President(const std::string&, int, float, int);
	void Print()const override;
};

