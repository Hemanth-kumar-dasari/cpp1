#include<iostream>
using namespace std;
namespace one
{
	void display()
	{
		int a=5;
		cout<<a;
	}
}
namespace two{
	void display(){
		string a="CSE-";
		cout<<a;
	}
}
 int main(){
 	two::display();
 	one::display();
 	return 0;
 }
