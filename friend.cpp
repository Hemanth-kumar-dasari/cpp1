#include<iostream>
using namespace std;
class Demo
{
	private:
		int x;
public:
		void get()
		{		
	x=80;
		}
		friend void sum(Demo &d);
};
void sum(Demo &d)
{
	int y=45;
	cout<<"addition of x and y="<<d.x+y;
}
int main()
{
	Demo d;
	d.get();
	sum(d);
	
}
