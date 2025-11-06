#include<iostream>
using namespace std;
class A
{
	public:
		void showA()
		{
			cout<<"show of class A"<<endl;
		}
};
class B:virtual public A
{
	public:
		void showB()
		{
			cout<<"show of class B"<<endl;
		}
};
class C:virtual public A
{
	public:
	void showC()
	{
		cout<<"show class of C"<<endl;
	}
};
class D:public B,public C
{
	public:
	void showD()
	{
		cout<<"show class of D"<<endl;
	}
};
int main()
{
	D d;
	d.showD();
	d.showB();
	d.showC();
	d.showA();
	return 0;
}
