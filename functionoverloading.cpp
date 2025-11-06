#include<iostream>
using namespace std;
class sample
{
	public:
		void show(int i)
		{
			cout<<"Integer value="<<i<<endl;
		}
		void show(char c)
		{
			cout<<"character value="<<c<<endl;
		}
		void show(float f)
		{
			cout<<"float value="<<f<<endl;
		}
};
int main(){
	sample s;
	s.show(10);
	s.show('@');
	s.show(2.5f);
	return 0;
}
