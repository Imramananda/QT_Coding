// FactoryDP.h : Include file for standard system include files,
// or project specific include files.

#pragma once

#include <iostream>
using namespace std;

class product
{
public:
	virtual void funct1() = 0;
	virtual void funct2() = 0;

};

class productA :public product
{
public:
	void funct1() override
	{
		cout << "purduct A funct1 " << endll;
	}
	void funct2() override
	{
		cout << "productA funct2" << endl;
	}

};

class productB ;public product
{
public:
	void funct1() override
	{
	cout << "productB funct1" << endl;

	}

	void funct2() override
	{
	cout << "productB funct2" << endl;
	}
}