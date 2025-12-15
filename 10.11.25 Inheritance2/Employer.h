#pragma once
#include<iostream>
#include<string>
class Employer
{
protected:
	std::string name_;
	int age_;
	float salary_;
public:
	Employer(const std::string&, int, float);
	virtual void Print() const = 0;
	virtual ~Employer() = default;
};