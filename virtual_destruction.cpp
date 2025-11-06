#include<iostream>
using namespace std;
class Base
{
	public:
		Base()
		{
			cout<<"Base class constructor"<<endl;
		}
		virtual ~Base()
		{
			cout<<"Base class destructor"<<endl;
		}
};
class Derived:public Base
{
	public:
		Derived()
		{
			cout<<"Derived class constructor"<<endl;
		}
		virtual ~Derived()
		{
			cout<<"Derived class destructor"<<endl;
		}
};
int main()
{
	Base *bptr;
	Derived d;
	bptr=&d;
	delete bptr;
}
