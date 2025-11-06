#include<iostream>
using namespace std;
template <class T1, class T2> // template class with two different data types
class Sample
{
	private:
		T1 x; // first variable of type T1
		T2 y; // second variable of type T2
	public:
		void get() // function to input values
		{
			cin >> x >> y;
		}
		void show() // function to display values
		{
			cout << "x= " << x << endl;
			cout << "y= " << y << endl;
		}
};
int main()
{
	Sample<int, float> s1; // object with int and float types
	cout << "Enter int , float value:"; 
	s1.get(); // input values
	s1.show(); // display values
	
	Sample<char, int> s2; // object with char and int types
	cout << "Enter char , int value:"; 
	s2.get(); // input values
	s2.show(); // display values
	
	Sample<float, char> s3; // object with float and char types
	cout << "Enter float, char value:"; 
	s3.get(); // input values
	s3.show(); // display values
	
	return 0; // end of program
}

