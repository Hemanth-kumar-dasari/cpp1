#include<iostream>
using namespace std;
class sample{
	private:
		int x;
		public:
			sample()
			{
				cout<<"enter x value  ";
				cin>>x;
			}
			void show()
			{
				cout<<"x="<<x;
			}
};
int main()
{
	sample s;
	s.show();
	return 0;
}
