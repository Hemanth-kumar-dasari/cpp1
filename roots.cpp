#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	
	double a,b,c,d,r1,r2;
	cout<<"enter a,b,c values";
	cin>>a>>b>>c;
	d=(b*b)-(4*a*c);

		if (d==0)
	{
		cout<<"roots are real and equal";
		r1=(-b)/(2*a);
		r2=(-b)/(2*a);
		cout<<"r1="<<r1<<endl<<"r2="<<r2;
	}
		else if(d>0)
	{
		cout<<"roots are real and distinct";
		r1=(-b+sqrt(d))/(2*a);
		r2=(-b-sqrt(d))/(2*a);
		cout<<"r1="<<r1<<endl<<"r2="<<r2;
	}
	else {
		cout<<"roots are imaginary";
	}
	return 0;
}
