// FactoryDP.cpp : Defines the entry point for the application.
//

#include "FactoryDP.h"

using namespace std;

class factory()
{
public:
	product* createProduct(int type)
	{
		if (type == 1)
		{
			return = new productA;
		}
		else if (type == 2)
		{
			return = new productB;
		}
		else
			return null;

	}

};

int main()
{
	cout << "Hello CMake. it is main (client code ) " << endl;

	factory fact;
	product *productAobj = fact.createProduct(1);
	product *productBObj = fact.createProduct(2);

	cout << "functio  n cal"
	productAobj->funct1();
	productAobj->funct2();




	return 0;
}
